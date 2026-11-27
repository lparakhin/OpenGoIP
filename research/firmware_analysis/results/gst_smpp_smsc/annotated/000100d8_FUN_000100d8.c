/* 000100d8 FUN_000100d8 */

int FUN_000100d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_0001013c,DAT_00010138 /* "%%reset" */,param_3,param_4,param_4);
  iVar1 = FUN_0000fbac(DAT_0001013c,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_00010144 /* "write failed!\n" */,(FILE *)*DAT_00010140);
    return -1;
  }
  FUN_0000fd34(0x200);
  iVar1 = strncmp(DAT_0001013c,DAT_00010148 /* "!OK" */,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


