#include <iostream>


struct tree {
	int valor = 0;
	tree* l_next = nullptr;
	tree* r_next = nullptr;
};

tree* cabeza_tree = nullptr;
int left_count = 0;
int rigth_count = 0;

void agregar_al_arbol(tree*& cabeza, tree* nuevo) {

	tree* actual = cabeza;

	bool found = true;
	bool derecha_izquirda = false;
	int counter = 0;

	if (cabeza == nullptr) {
		cabeza = nuevo;
		std::cout << "cabeza";
		return;
	}

	nuevo->valor > actual->valor ? derecha_izquirda = false : derecha_izquirda = true;

	while (found) {

		if (nuevo->valor > actual->valor) {
			if (actual->r_next == nullptr) {

				actual->r_next = nuevo;
				std::cout << "right" << "\n";
				found = false;


			}
			else {
				std::cout << "right" << "\n";
				actual = actual->r_next;
			}
		} 
		
		else {
			if (actual->l_next == nullptr) {

				actual->l_next = nuevo;
				std::cout << "left" << "\n";
				found = false;

			}
			else {
				std::cout << "left" << "\n";
				actual = actual->l_next;
			}
		}

		counter += 1;

	}
	if (derecha_izquirda) {
		if (counter > left_count){
			left_count = counter;
		}
	}
	else {
		if (counter > rigth_count) {
			rigth_count = counter;
		}
	}
}

int main() {
	tree* nuevo1 = new tree;
	tree* nuevo2 = new tree;
	tree* nuevo3 = new tree;
	tree* nuevo4 = new tree;
	tree* nuevo5 = new tree;
	tree* nuevo6 = new tree;

	nuevo1->valor = 5;
	nuevo2->valor = 2;
	nuevo3->valor = 7;
	nuevo4->valor = 9;
	nuevo5->valor = 8;
	nuevo6->valor = 6;

	std::cout << "\n\n" << "5" << "\n";
	agregar_al_arbol(cabeza_tree, nuevo1);
	std::cout << "\n\n" << "2" << "\n";
	agregar_al_arbol(cabeza_tree, nuevo2);
	std::cout << "\n\n" << "7" << "\n";
	agregar_al_arbol(cabeza_tree, nuevo3);
	std::cout << "\n\n" << "1" << "\n";
	agregar_al_arbol(cabeza_tree, nuevo4);
	std::cout << "\n\n" << "8" << "\n";
	agregar_al_arbol(cabeza_tree, nuevo5);
	std::cout << "\n\n" << "6" << "\n";
	agregar_al_arbol(cabeza_tree, nuevo6);

	std::cout << "\n\n";
	std::cout << left_count << "= left." << "\n";
	std::cout << rigth_count << "= right." << "\n";


	delete nuevo1;
	delete nuevo2;
	delete nuevo3;
	delete nuevo4;
	delete nuevo5;
	delete nuevo6;

	return 0;
}