/* 0001a1ac FUN_0001a1ac */

void FUN_0001a1ac(undefined4 *param_1)

{
  int iVar1;
  
  if ((*(char *)((int)param_1 + 0x2e) == '\x01') && (*(char *)(param_1 + 0x27) == '\x03')) {
    iVar1 = FUN_0000a488(*param_1,param_1[9]);
    if (*(void **)(iVar1 + 0x2c) != (void *)0x0) {
      free(*(void **)(iVar1 + 0x2c));
    }
    *(undefined4 *)(iVar1 + 0x2c) = 0;
  }
  FUN_0001a8c0(param_1);
  return;
}


