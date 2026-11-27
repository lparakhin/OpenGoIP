/* 00009b44 FUN_00009b44 */

int FUN_00009b44(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_00009ae0();
  iVar1 = DAT_00009be8;
  if ((iVar2 == 0) && (*(int *)(param_1 + DAT_00009be8) + 1U < 0x80)) {
    strncpy((char *)(param_1 + *(int *)(param_1 + DAT_00009be8) * 0x2ac + 0x5a0),param_2,0x20);
    memset((void *)(param_1 + *(int *)(param_1 + iVar1) * 0x2ac + 0x5c0),0,DAT_00009bec);
    iVar2 = *(int *)(param_1 + iVar1);
    *(int *)(param_1 + iVar1) = iVar2 + 1;
    iVar2 = param_1 + iVar2 * 0x2ac + 0x5a0;
  }
  return iVar2;
}


