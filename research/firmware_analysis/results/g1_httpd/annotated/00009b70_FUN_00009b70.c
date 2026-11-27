/* 00009b70 FUN_00009b70 */

int FUN_00009b70(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_00009b0c();
  iVar1 = DAT_00009c14;
  if ((iVar2 == 0) && (*(int *)(param_1 + DAT_00009c14) + 1U < 0x80)) {
    strncpy((char *)(param_1 + *(int *)(param_1 + DAT_00009c14) * 0x2ac + 0x5a0),param_2,0x20);
    memset((void *)(param_1 + *(int *)(param_1 + iVar1) * 0x2ac + 0x5c0),0,DAT_00009c18);
    iVar2 = *(int *)(param_1 + iVar1);
    *(int *)(param_1 + iVar1) = iVar2 + 1;
    iVar2 = param_1 + iVar2 * 0x2ac + 0x5a0;
  }
  return iVar2;
}


