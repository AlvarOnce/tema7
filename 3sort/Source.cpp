/// usando less_than al vuelo
//#include <iostream>
//#include <vector>
//#include <algorithm>
//
//struct less_than {
//	bool operator()(int a, int b) const {
//		return a < b;
//	}
//};
//
//class OrdenaNumeros {
//	public:
//	void ordenar(std::vector<int>& numeros) {
//		std::sort(numeros.begin(), numeros.end(), less_than());
//	}
//};


/// con instancia de la función de comparación
//#include <iostream>
//#include <vector>
//#include <algorithm>
//
//struct less_than {
//	bool operator()(int a, int b) const {
//		return a < b;
//	}
//};
//
//class OrdenaNumeros {
//	less_than comparador_; // instancia de la función de comparación
//public:
//	void ordenar(std::vector<int>& numeros) {
//		std::sort(numeros.begin(), numeros.end(), comparador_);
//	}
//};

/// con herencia privada de la función de comparación: empty base optimization
#include <iostream>
#include <vector>
#include <algorithm>

struct less_than {
	bool operator()(int a, int b) const {
		return a < b;
	}
};

class OrdenaNumeros : private less_than {
public:
	void ordenar(std::vector<int>& numeros) {
		std::sort(numeros.begin(), numeros.end(), static_cast<less_than&>(*this));
	}
};