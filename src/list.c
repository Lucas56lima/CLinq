#include "list.h"
#include <stdio.h>

List List_Create()
{
  List list;
  list.capacity = 4;
  list.count = 0;

  list.items = malloc(sizeof(int)  * list.capacity);

  return list;
}

int List_Get(List* list, size_t index)
{
  return list->items[index];
}

void List_Add(List* list, int value)
{
   if(list->count == list->capacity){
     list->capacity *= 2;	  
     int* new = realloc(
          list->items,
	  sizeof(int) * list->capacity
	);
     if(new != NULL){
       list->items = new;
     }
   }
   
   list->items[list->count] = value;
   list->count++;

   return;  
}

void List_Destroy(List* list)
{
  free(list->items);
  list->items = NULL;
  list->count = 0;
  list->capacity = 0;
}

List List_Where(List* list, Predicate predicate)
{
  List result = List_Create();

  for(size_t i = 0; i < list->count; i++){
  printf("Valor: %d\n",list->items[i]);
  printf("Predicate: %d\n",predicate(list->items[i]));
  if(list->items[i] % 2 == 0){ 
     List_Add(&result,list->items[i]);
    }
  }
 
  return result;
}

int List_First(List* list)
{
  if(list->count == 0)
  {
    printf("Lista está vazia");
    return 0;
  }
  return list->items[0];
}

int List_Last(List* list)
{
  if(list->count == 0)
  {
    printf("Lista está vazia");
    return 0;
  }
  
 return list->items[list->count - 1];
}

bool List_Any(List* list)
{
  return list->count > 0;
}

int List_Count(List* list)
{
  return list->count;
}

int List_FirstOrDefault(List* list,int value)
{
  if(list->count == 0)
  {
    printf("Lista está vazia");
    return 0;
  }
  
  for(int i = 0; i < list->count; i++)
  {
    if(list->items[i] == value)
    {
  	return value;
    }
  } 

  return 0;

 }
 
