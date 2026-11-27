/* 0001407c FUN_0001407c */

int FUN_0001407c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_000140e0,DAT_000140dc /* "%%apply" */,param_3,param_4,param_4);
  iVar1 = FUN_00013c38(DAT_000140e0,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_000140e8 /* "write failed!\n" */,(FILE *)*DAT_000140e4);
    return -1;
  }
  FUN_00013dc0(0x200);
  iVar1 = strncmp(DAT_000140e0,DAT_000140ec /* "!OK" */,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


