#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <ctype.h>
#include "arraylist.h"
#include "stack.h"

//#include "exercises.h"

//Funciones auxiliares que puedes utilizar para debuggear tus ejercicios
//NO MODIFICAR
void imprime_lista(List *L) {
   int *dato;
   dato = (int*)first(L);
   printf("[");
   while(dato != NULL) {
      printf("%d ", *dato);
      dato = (int*)next(L);
   }
   printf("]\n");

}

//Ojo que la pila se vacía al imprimir y se imprime en orden inverso
//NO MODIFICAR
void imprime_y_vacia_pila(Stack *P) {
   void *dato;
   printf("[");
   while((dato = pop(P)) != NULL) {
      printf("%d ", *(int*)dato);
   }
   printf("]\n");
}

/* 
Ejercicio 1.
Crea una Lista y agrega punteros a elementos del 1 al 10.
Recuerda que la lista almacena punteros, por lo que
debes reservar memoria para cada elemento que agregues.
Al finalizar retorna la lista creada.
*/

List* crea_lista() {
   List* L = create_list();
   for(int i=1; i<=10; i++){
      int *puntero = malloc(sizeof(int));
      *puntero = i;
      pushBack(L, puntero);
   }
   return L;
}

/*
Ejercicio 2.
Crea una función que reciba una lista de enteros (int*) y 
retorne la suma de sus elementos.
*/
int sumaLista(List *L) {
   int suma = 0;
   int *num = first(L);
   while(num != NULL){
      suma += *num;
      num = next(L);
   }
   return suma;
}
 

/*
Ejercicio 3.
Crea una función que reciba una lista de punteros a int (int*) y
un entero elem. La función debe eliminar todos los elementos 
de la lista que sean iguales a elem.
Asume que popCurrent luego de eliminar un elemento se
posiciona en el elemento anterior.
*/

void eliminaElementos(List *L, int elem){
   List* listaAux = create_list();   //creo una lista auxiliar

      first(L);                       //me posiciono en el primer elemento
      while(get_size(L) > 0){         //veo q el tamaño de la lista L sea mayor a 0 (que no este vacia)
         int *num = popFront(L);   //veo el elemento, almaceno su direccion en *num y lo elimino

         if(*num != elem){         
            pushBack(listaAux, num);     //si num es distinto a elemento, lo coloco al final
         }
      }
   }

/*
Ejercicio 4.
La función copia los punteros de la pila P1 en la pila P2.
El orden de ambas pilas se debe mantener.
Puedes usar una pila auxiliar.
*/

void copia_pila(Stack* P1, Stack* P2) {
   Stack* P3 = create_list();    //creo una lista auxiliar pq no puedo ver un elemento sin borrarlo
   first(P1);                      //me posiciono en el primer elemento de P1

   while(get_size(P1) != 0){            //mientras el tamaño de P1 sea distinto de 0
      void *pointer = popFront(P1);   //muestro el primer elemento de P1 almaceno en *p y lo borro
      pushBack(P2, pointer);        //posiciono "pointer" al final de la pila P2
      pushBack(P3, pointer);        //y almaceno en la lista auxiliar igual
   }
   
   first(P3);                          //me posiciono en el primer elemento de P3
   while(get_size(P3) != 0){          //mientras P3 tenga elementos
      void *pointy = popFront(P3);   //posiciono "pointy" al final de la pila P1
      pushBack(P1, pointy);
   }
}

/*
Ejercicio 5.
La función verifica si la cadena de entrada tiene sus 
paréntesis balanceados. Retorna 1 si están balanceados,
0 en caso contrario.
*/

int parentesisBalanceados(char *cadena) {
   List *pila = create_list();   //creamos una pila q usaremos de lista

   for (int i=0; cadena[i] != '\0'; i++){ //recorremos la cadena hasta el final
      if (cadena[i] == '(' || cadena[i] == '{' || cadena[i] == '['){   //si encuentra parentesis que abre
         char *new = (char*)malloc(sizeof(char)); //reservamos memoria
         *new = cadena[i];      //guarda el caracter en memoria 
         pushFront(pila, new);  // y lo mete a la pila, al frente
         
      }
      else if(cadena[i] == ')' || cadena[i] == '}' || cadena[i] == ']'){ //si encuentra parentesis que cierra

         char *limit = (char*) popFront(pila);  //saca el ultimo (tope de la pila)
         
         if (limit == NULL){
            return 1;
         }
         
         if ((cadena[i] == ')' && *limit != '(') ||
            (cadena[i] == '}' && *limit != '{') ||
            (cadena[i] == ']' && *limit != '[')) {      //el que cerro no coincide con el que abrió

            free(limit);
            return 1;                                 //no son balanceados 
            }

            free(limit);
         }
   }
   
   if (get_size(pila) == 0){  //si la pila está vacia
      return 0; //son balanceados
   }

   return 1;   //no son balanceados
}

