#ifndef ELEVADOR_HPP
#define ELEVADOR_HPP

class Elevador {
	private:
		int capacidade;
		int ocupacao;
	public:
		Elevador(int cap);
		
		int retornaCapacidade();
		int retornaOcupacao();

		void defineOcupacao(int novaOcupacao);

		~Elevador();
};

#endif
