#include "../include/Elevador.hpp"

Elevador::Elevador(int cap)
	: capacidade(cap),
	ocupacao(0)
{

}

int Elevador::retornaCapacidade() {
	return capacidade;
}

int Elevador::retornaOcupacao() {
	return ocupacao;
}

void Elevador::defineOcupacao(int novaOcupacao) {
	ocupacao = novaOcupacao;
}

Elevador::~Elevador() {

}
