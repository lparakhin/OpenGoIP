/* 0000cfd8 FUN_0000cfd8 */

int FUN_0000cfd8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_0000d03c,DAT_0000d038 /* "%%apply" */,param_3,param_4,param_4);
  iVar1 = FUN_0000c908(DAT_0000d03c,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_0000d044 /* "write failed!\n" */,(FILE *)*DAT_0000d040);
    return -1;
  }
  FUN_0000cabc(0x200);
  iVar1 = strncmp(DAT_0000d03c,DAT_0000d048 /* "!OK" */,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


