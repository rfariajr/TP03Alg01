#include <algorithm>
#include <iostream>
#include <utility>
#include <vector>

#include "../include/Servidor.hpp"
#include "../include/Viagem.hpp"

//Constante para representar o infinito na DP
const int INF = 1e9;

//Algoritmo programação dinâmica
int programacaoDinamica(std::vector<Servidor> servidores, int capacidadeMax) {
	int n = servidores.size();

	//Executa apenas caso N seja menor ou igual a 20
	if(n > 20) {
		return -1;
	}

	int totalEstados = 1 << n;
	
	//Armazenando o par de número de viagens e o peso ocupado na última viagem
	std::vector<std::pair<int, int>> dp(totalEstados, std::make_pair(INF, INF));

	//Caso base: 0 servidores levados = 1 viagem iniciada com 0 de peso
	dp[0] = std::make_pair(1, 0);

	//Percorre todas as máscaras/estados de bits
	for(int mask = 0; mask < totalEstados; ++mask) {
		if(dp[mask].first == INF) continue;

		int viagensAtuais = dp[mask].first;
		int ocupadoAtual = dp[mask].second;

		//Tenta adicionar cada servidor que ainda não está na máscara atual
		for (int i = 0; i < n; ++i) {
			if(!(mask & (1 << i))) { // Se o bit 'i' for 0 (servidor não levado)
				int pesoServidor = servidores[i].retornaPeso();
				int proxViagens = viagensAtuais;
				int proxOcupado = ocupadoAtual;

				//Caso caiba na viagem atual
				if(ocupadoAtual + pesoServidor <= capacidadeMax) {
					proxOcupado += pesoServidor;
				} 
				//Caso não caiba, exige nova viagem
				else {
					proxViagens += 1;
					proxOcupado = pesoServidor;
				}

				int proxMask = mask | (1 << i);
				std::pair<int, int> opcaoCandidata = std::make_pair(proxViagens, proxOcupado);

				//Se a nova configuração for melhor, atualiza a tabela da DP
				if(opcaoCandidata < dp[proxMask]) {
					dp[proxMask] = opcaoCandidata;
				}
			}
		}
	}

	// Resultado estará onde todos os bits são 1s
	return dp[totalEstados - 1].first;
}
//Algoritmo guloso
int guloso(std::vector<Servidor> servidores, int capacidadeMax) {
	//Ordenando os servidores de forma decrescente
	auto comparaPorPeso = [](Servidor& a, Servidor& b) {
		return a.retornaPeso() > b.retornaPeso();
	};

	std::sort(servidores.begin(), servidores.end(), comparaPorPeso);

	//Iniciando o vetor com as viagens necessárias
	std::vector<Viagem> vViagens;

	//Loop de execução principal
	for(size_t i = 0; i < servidores.size(); ++i) {
		int pesoAtual = servidores[i].retornaPeso();
		bool alocado = false;

		for(size_t j = 0; j < vViagens.size(); ++j) {
			if(vViagens[j].cabe(pesoAtual)) {
				vViagens[j].adicionaCarga(pesoAtual);
				alocado = true;
				break;
			}
		}
	
		//Nova viagem criada caso o servidor não possa ser alocado em nemhuma já existente
		if(!alocado) {
			Viagem novaViagem(capacidadeMax);
			novaViagem.adicionaCarga(pesoAtual);
			vViagens.push_back(novaViagem);
		}
	}
	
	//Número de viagens necessárias
	return vViagens.size();
}

int main(void) {
	//Declaração variáveis que recebem os valores de entrada
	int numServidores, capacidadeElevador;

	//Leitura primeira linha
	std::cin >> numServidores >> capacidadeElevador;
	
	//Declara o vetor de Servidor
	std::vector<Servidor> vServ;
	
	//Reservando memória para os n servidores
	vServ.reserve(numServidores);

	//Leitura segunda linha
	int pesoServidor = 0;
	for(int i = 1; i <= numServidores; ++i) {
		std::cin >> pesoServidor;

		vServ.emplace_back(i, pesoServidor);
	}
	
	//Exibição dos resultados
	int resultadoPD = programacaoDinamica(vServ, capacidadeElevador);
	
	if(resultadoPD != -1) {
		std::cout << resultadoPD << std::endl;
	}


	int resultadoGuloso = guloso(vServ, capacidadeElevador);
	std::cout << resultadoGuloso << std::endl;

	return 0;
}
