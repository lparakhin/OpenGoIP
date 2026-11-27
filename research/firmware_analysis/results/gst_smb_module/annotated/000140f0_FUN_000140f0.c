/* 000140f0 FUN_000140f0 */

int FUN_000140f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_00014154,DAT_00014150 /* "%%save" */,param_3,param_4,param_4);
  iVar1 = FUN_00013c38(DAT_00014154,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_0001415c /* "write failed!\n" */,(FILE *)*DAT_00014158);
    return -1;
  }
  FUN_00013dc0(0x200);
  iVar1 = strncmp(DAT_00014154,DAT_00014160 /* "!OK" */,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


