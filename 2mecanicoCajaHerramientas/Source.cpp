#include <iostream>
#include <string>

// clase persona con string nombre
class Persona {
protected:
	std::string nombre_ = "Lucas";
public:
	Persona() = default;
	Persona(const std::string& nombre) : 
		nombre_(nombre) {}
	virtual ~Persona() = default; // destructor virtual para permitir la herencia

	void nombrePersona() const {
		std::cout << nombre_ << std::endl;
	}
};

// clase caja de herramientas con int numero_herramientas
class CajaHerramientas {
protected:
	int numero_herramientas_ = 2;
public:
	CajaHerramientas() = default;
	CajaHerramientas(int numero_herramientas) : 
		numero_herramientas_(numero_herramientas) {}
	virtual ~CajaHerramientas() = default; // destructor virtual para permitir la herencia

	void numeroHerramientas() const {
		std::cout << numero_herramientas_ << std::endl;
	}
};

// clase mecanico que hereda de persona y caja de herramientas y dice su nombre y el numero de herramientas que tiene
class Mecanico : public Persona, private CajaHerramientas {
public:
	Mecanico() = default;
	Mecanico(const std::string& nombre, int numero_herramientas) : 
		Persona(nombre), CajaHerramientas(numero_herramientas) {}

	void presentarse() const {
		std::cout << "Hola, me llamo ";
		nombrePersona(); // llama al método de la clase Persona para mostrar el nombre
		std::cout << "y tengo ";
		numeroHerramientas(); // llama al método de la clase CajaHerramientas para mostrar el número de herramientas
		std::cout << "herramientas." << std::endl;
	}
};

int main() {
	Mecanico mecanico("Lucas", 5);
	mecanico.presentarse(); // Hola, me llamo Lucas y tengo 5 herramientas.
	
	return 0;
}