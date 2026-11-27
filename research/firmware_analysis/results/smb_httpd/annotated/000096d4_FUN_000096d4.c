/* 000096d4 FUN_000096d4 */

void FUN_000096d4(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    FUN_0000ea48(*(undefined4 *)(param_1 + 0x14),DAT_00009718 /* "Cache-Control: no-cache" */);
    *(undefined4 *)(param_1 + 4) = 1;
  }
  iVar2 = *(int *)(param_1 + 0x14);
  cVar1 = *(char *)(iVar2 + DAT_0000eb24);
  *(int *)(iVar2 + DAT_0000eb20) = *(int *)(iVar2 + DAT_0000eb20) + param_3;
  if (cVar1 == '\0') {
    FUN_0000e9e4();
  }
  FUN_0000f5c8(*(undefined4 *)(iVar2 + 8),param_2,param_3);
  return;
}


