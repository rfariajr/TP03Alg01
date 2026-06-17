#ifndef SERVIDOR_HPP
#define SERVIDOR_HPP

class Servidor {
	private:
		int id;
		int peso;
	
	public:
		Servidor();
		Servidor(int idServ, int p);

		int retornaId();
		int retornaPeso();

		void defineId(int novoId);
		void definePeso(int novoPeso);

		~Servidor();

};

#endif
