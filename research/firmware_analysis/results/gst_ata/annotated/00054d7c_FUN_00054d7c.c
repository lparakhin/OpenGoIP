/* 00054d7c FUN_00054d7c */

int FUN_00054d7c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_00054de0,DAT_00054ddc /* "%%reset" */,param_3,param_4,param_4);
  iVar1 = FUN_00054890(DAT_00054de0,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_00054de8 /* "write failed!\n" */,(FILE *)*DAT_00054de4);
    return -1;
  }
  FUN_00054a18(0x200);
  iVar1 = strncmp(DAT_00054de0,DAT_00054dec /* "!OK" */,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


