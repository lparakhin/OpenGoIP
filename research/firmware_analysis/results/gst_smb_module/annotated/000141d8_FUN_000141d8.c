/* 000141d8 FUN_000141d8 */

int FUN_000141d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_0001423c,DAT_00014238 /* "%%reload" */,param_3,param_4,param_4);
  iVar1 = FUN_00013c38(DAT_0001423c,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_00014244 /* "write failed!\n" */,(FILE *)*DAT_00014240);
    return -1;
  }
  FUN_00013dc0(0x200);
  iVar1 = strncmp(DAT_0001423c,DAT_00014248 /* "!OK" */,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


