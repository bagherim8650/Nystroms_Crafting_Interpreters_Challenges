#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

typedef enum {
  OBJ_BOUND_METHOD,
  OBJ_CLASS,
  OBJ_CLOSURE,
  OBJ_FUNCTION,
  OBJ_INSTANCE,
  OBJ_NATIVE,
  OBJ_STRING,
  OBJ_UPVALUE
} ObjType;

struct Obj {
  ObjType type;
  bool isMarked;
  struct Obj* next;
};

int main() {
  printf("Size of Obj header: %zu bytes\n", sizeof(struct Obj));
  printf("Size of pointer: %zu bytes\n", sizeof(void*));
  printf("Size of bool: %zu bytes\n", sizeof(bool));
  return 0;
}