/* 00009700 FUN_00009700 */

void FUN_00009700(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    FUN_0000ea74(*(undefined4 *)(param_1 + 0x14),DAT_00009744 /* "Cache-Control: no-cache" */);
    *(undefined4 *)(param_1 + 4) = 1;
  }
  iVar2 = *(int *)(param_1 + 0x14);
  cVar1 = *(char *)(iVar2 + DAT_0000eb50);
  *(int *)(iVar2 + DAT_0000eb4c) = *(int *)(iVar2 + DAT_0000eb4c) + param_3;
  if (cVar1 == '\0') {
    FUN_0000ea10();
  }
  FUN_0000f5f4(*(undefined4 *)(iVar2 + 8),param_2,param_3);
  return;
}


