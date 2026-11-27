/* 00020210 FUN_00020210 */

void * FUN_00020210(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *__s;
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  __s = malloc(DAT_000202a0);
  if (__s != (void *)0x0) {
    memset(__s,0,DAT_000202a0);
    *(undefined4 *)((int)__s + 4) = param_1;
    iVar1 = rand();
    *(int *)((int)__s + 0xc) = iVar1;
    uVar2 = rand();
    puVar3 = (undefined4 *)*DAT_000202a4;
    *(uint *)((int)__s + 0x10) = uVar2 & 0xffff;
    *(undefined4 *)((int)__s + 0xe3c) = 2;
    iVar1 = (*(code *)*puVar3)(param_2,param_3,2,(code *)*puVar3,param_4);
    *(int *)((int)__s + 0xf80) = iVar1;
    if (iVar1 == 0) {
      free(__s);
      __s = (void *)0x0;
    }
  }
  return __s;
}


