/* 00054c94 FUN_00054c94 */

int FUN_00054c94(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_00054cf8,DAT_00054cf4 /* "%%apply" */,param_3,param_4,param_4);
  iVar1 = FUN_00054890(DAT_00054cf8,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_00054d00 /* "write failed!\n" */,(FILE *)*DAT_00054cfc);
    return -1;
  }
  FUN_00054a18(0x200);
  iVar1 = strncmp(DAT_00054cf8,DAT_00054d04 /* "!OK" */,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


