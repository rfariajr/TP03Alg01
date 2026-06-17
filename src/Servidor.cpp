#include "../include/Servidor.hpp"

Servidor::Servidor()
	: id(-1),
	peso(-1)
{

}

Servidor::Servidor(int idServ, int p)
	: id(idServ),
	peso(p)
{

}

int Servidor::retornaId() {
	return id;
}

int Servidor::retornaPeso() {
	return peso;
}

void Servidor::defineId(int novoId) {
	id = novoId;
}

void Servidor::definePeso(int novoPeso) {
	peso = novoPeso;
}

Servidor::~Servidor() {

}
