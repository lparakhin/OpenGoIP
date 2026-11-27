/* 000132a0 FUN_000132a0 */

void * FUN_000132a0(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  void *__s;
  int iVar1;
  uint uVar2;
  
  __s = malloc(0xf94);
  if (__s != (void *)0x0) {
    memset(__s,0,0xf94);
    *(undefined4 *)((int)__s + 4) = param_1;
    iVar1 = rand();
    *(int *)((int)__s + 0xc) = iVar1;
    uVar2 = rand();
    *(undefined4 *)((int)__s + 0xe3c) = 2;
    *(uint *)((int)__s + 0x10) = uVar2 & 0xffff;
    iVar1 = (**(code **)*DAT_0001334c)(param_2,param_3);
    *(int *)((int)__s + 0xf80) = iVar1;
    if (iVar1 == 0) {
      free(__s);
      __s = (void *)0x0;
    }
  }
  return __s;
}


