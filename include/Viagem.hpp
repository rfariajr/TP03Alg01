#ifndef VIAGEM_HPP
#define VIAGEM_HPP

class Viagem {
	private:
		int capacidade;
	
	public:
		Viagem();
		Viagem(int cap);

		bool cabe(int carga);

		void adicionaCarga(int carga);

		~Viagem();

};

#endif
