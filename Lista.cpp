/*
 * Lista.cpp
 * Implementación de una lista enlazada simple.
 * Mantiene punteros al primer y último elemento para inserción O(1) al final.
 */

#include "Lista.h"

// Constructor: lista vacía, ambos punteros en NULL.
Lista::Lista(): _primer(NULL) , _ultimo(NULL)
{

}

/*
 * Agregar: inserta el elemento al final de la lista.
 * Si la lista está vacía, el nuevo elemento es primero y último.
 * Si no, se enlaza después del último y se actualiza _ultimo.
 */
void Lista::Agregar(Elemento* elemento)
{
	if (_primer == NULL)
	{
		_primer = elemento;
		_ultimo = elemento;
	}
	else
	{
		_ultimo->SetSiguiente(elemento);
		_ultimo = elemento;
	}
}

/*
 * Eliminar: quita el elemento en la posición indice (0 = primero).
 * Retorna true si el índice era válido y se eliminó; false si está fuera de rango o la lista está vacía.
 */
bool Lista::Eliminar(int indice)
{
	// Índice inválido o lista vacía.
	if (indice < 0 || _primer == NULL)
		return false;

	// Caso especial: eliminar el primer elemento.
	if (indice == 0)
	{
		Elemento* aux = _primer;
		_primer = _primer->GetSiguiente();
		if (_primer == NULL)
			_ultimo = NULL;
		delete aux;
		return true;
	}

	// Avanzar hasta el nodo anterior al que se quiere eliminar.
	Elemento* anterior = _primer;
	for (int i = 0; i < indice - 1; i++)
	{
		if (anterior->GetSiguiente() == NULL)
			return false;
		anterior = anterior->GetSiguiente();
	}

	// El nodo a eliminar debe existir.
	Elemento* actual = anterior->GetSiguiente();
	if (actual == NULL)
		return false;

	// Desenlazar el nodo y actualizar _ultimo si se eliminó el último.
	anterior->SetSiguiente(actual->GetSiguiente());
	if (actual == _ultimo)
		_ultimo = anterior;
	delete actual;
	return true;
}
