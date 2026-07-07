#include <stdio.h>
#include "list.h"
#include <stdbool.h>

bool IsEven(int value)
{
  return value % 2 == 0;
}

int main(){
  List lista = List_Create();

  List_Add(&lista,1);
  List_Add(&lista,2);
  List_Add(&lista,3);
  List_Add(&lista,4);
  List_Add(&lista,5);
  List pairs = List_Where(&lista,IsEven);

  for(int i = 0; i < pairs.count; i++){
    printf("%d\n",List_Get(&pairs,i));
  }
  int valor = List_First(&lista);
  printf("Primeiro valor: %d\n",valor);
  int ultimo = List_Last(&lista);
  printf("Ultimo valor: %d\n",ultimo);
  int buscarValor = List_FirstOrDefault(&lista, 5);

  bool existeValor = List_Any(&lista);

  int quantidade = List_Count(&lista);
  
  printf("Valor encontrado: %d\n",buscarValor);
  printf("Existe Valor:%d\n",existeValor);
  printf("Contagem: %d\n",quantidade);
  List_Destroy(&lista);

  return 0;
}

