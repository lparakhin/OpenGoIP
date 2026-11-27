/* 0002d694 FUN_0002d694 */

void * FUN_0002d694(int param_1)

{
  void *__s;
  int iVar1;
  size_t __size;
  
  __size = *(size_t *)(param_1 + 4);
  __s = malloc(__size);
  if (__s != (void *)0x0) {
    if (*(code **)(param_1 + 8) == (code *)0x0) {
      memset(__s,0,__size);
    }
    else {
      iVar1 = (**(code **)(param_1 + 8))();
      if (iVar1 < 0) {
        free(__s);
        __s = (void *)0x0;
      }
    }
  }
  return __s;
}


