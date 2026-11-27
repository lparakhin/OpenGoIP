/* 00014164 FUN_00014164 */

int FUN_00014164(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_000141c8,DAT_000141c4 /* "%%reset" */,param_3,param_4,param_4);
  iVar1 = FUN_00013c38(DAT_000141c8,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_000141d0 /* "write failed!\n" */,(FILE *)*DAT_000141cc);
    return -1;
  }
  FUN_00013dc0(0x200);
  iVar1 = strncmp(DAT_000141c8,DAT_000141d4 /* "!OK" */,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


