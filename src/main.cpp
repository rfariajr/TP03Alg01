#include <algorithm>
#include <iostream>
#include <utility>
#include <vector>

#include "../include/Servidor.hpp"
#include "../include/Viagem.hpp"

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

	int resultadoGuloso = guloso(vServ, capacidadeElevador);
	std::cout << resultadoGuloso << std::endl;

	return 0;
}
