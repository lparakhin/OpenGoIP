/* 00025440 FUN_00025440 */

void * FUN_00025440(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *__s;
  int iVar1;
  void *pvVar2;
  
  __s = malloc(DAT_000254a4);
  pvVar2 = __s;
  if (__s == (void *)0x0) {
    FUN_000521e4(0,DAT_000254a8 /* "dummy_sim_create" */,DAT_000254ac /* "dummy_sim.c" */,0xd,param_4);
  }
  else {
    memset(__s,0,DAT_000254a4);
    *(void **)(param_1 + 0x9a8) = __s;
    iVar1 = FUN_000251e4(param_1);
    if (iVar1 < 0) {
      pvVar2 = (void *)0x0;
      free(__s);
      *(undefined4 *)(param_1 + 0x9a8) = 0;
    }
  }
  return pvVar2;
}


