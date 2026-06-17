#include <iostream>
#include <vector>

#include "../include/Elevador.hpp"
#include "../include/Servidor.hpp"

int main(void) {
	//Declaração variáveis que recebem os valores de entrada
	int numServidores, capacidadeElevador;

	//Leitura primeira linha
	std::cin >> numServidores >> capacidadeElevador;

	//Declara os objetos de Elevador
	Elevador elevadorGuloso(capacidadeElevador);
	Elevador elevadorPD(capacidadeElevador);
	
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
