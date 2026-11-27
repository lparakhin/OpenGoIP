/* 00011140 FUN_00011140 */

void FUN_00011140(int param_1)

{
  void *pvVar1;
  int iVar2;
  
  pvVar1 = malloc(0x38);
  FUN_00011008(pvVar1,param_1);
  iVar2 = *(int *)(param_1 + 0x498);
  *(undefined4 *)((int)pvVar1 + 0x34) = *(undefined4 *)(param_1 + 0x494);
  *(int *)(param_1 + 0x498) = iVar2 + 1;
  *(void **)(param_1 + 0x494) = pvVar1;
  return;
}


