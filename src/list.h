#ifndef LIST_H
#define LIST_H

#include <stdlib.h>
#include <stdbool.h> 
typedef struct{
  int* items;
  size_t count;
  size_t capacity;  
}List;

typedef bool (*Predicate)(int value);

List List_Create();

void List_Destroy(List* list);

void List_Add(List* list, int value);

int List_Get(List* list, size_t index);

List List_Where(List* list,Predicate predicate);

int List_First(List* list);

int List_Last(List* list);

bool List_Any(List* list);

int List_Count(List* list);

int List_FirstOrDefault(List* list, int value);



#endif




