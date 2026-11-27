/* 000104ac FUN_000104ac */

int FUN_000104ac(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_00010440();
  iVar1 = DAT_00010544;
  if (iVar2 != 0) {
    return iVar2;
  }
  if (0x7f < *(int *)(param_1 + DAT_00010544) + 1U) {
    return 0;
  }
  strncpy((char *)(param_1 + *(int *)(param_1 + DAT_00010544) * 0x120 + 0x5a0),param_2,0x20);
  memset((void *)(param_1 + *(int *)(param_1 + iVar1) * 0x120 + 0x5c0),0,0x100);
  iVar2 = *(int *)(param_1 + iVar1);
  *(int *)(param_1 + iVar1) = iVar2 + 1;
  return param_1 + iVar2 * 0x120 + 0x5a0;
}


