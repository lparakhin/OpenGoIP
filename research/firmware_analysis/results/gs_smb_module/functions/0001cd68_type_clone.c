/* 0001cd68 type_clone */

void * type_clone(int param_1,undefined4 param_2)

{
  void *__ptr;
  int iVar1;
  void *pvVar2;
  
  __ptr = malloc(*(size_t *)(param_1 + 4));
  if (__ptr == (void *)0x0) {
    return (void *)0x0;
  }
  iVar1 = type_copy(param_1,__ptr,param_2);
  pvVar2 = __ptr;
  if (iVar1 < 0) {
    pvVar2 = (void *)0x0;
    free(__ptr);
  }
  return pvVar2;
}


