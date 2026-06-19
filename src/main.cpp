#include <iostream>
#include <vector>

#include "../include/Servidor.hpp"
#include "../include/Viagem.hpp"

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

	return 0;
}
