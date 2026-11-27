/* 0003b268 FUN_0003b268 */

void * FUN_0003b268(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *__s;
  int iVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  __s = malloc(*(size_t *)(param_1 + 4));
  if (__s != (void *)0x0) {
    if (*(code **)(param_1 + 8) == (code *)0x0) {
      memset(__s,0,*(size_t *)(param_1 + 4));
    }
    else {
      iVar1 = (**(code **)(param_1 + 8))(__s,&uStack_c);
      if (iVar1 < 0) {
        free(__s);
        __s = (void *)0x0;
      }
    }
  }
  return __s;
}


