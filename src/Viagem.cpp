#include "../include/Viagem.hpp"

Viagem::Viagem()
	: capacidade(-1)
{

}	  

Viagem::Viagem(int cap)
	: capacidade(cap)
{

}

bool Viagem::cabe(int carga) {
	return (capacidade - carga) >= 0;
}

void Viagem::adicionaCarga(int carga) {
	if(capacidade - carga < 0) {
		return;
	}

	capacidade -= carga;
}

Viagem::~Viagem() {

}
