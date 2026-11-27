/* 00010064 FUN_00010064 */

int FUN_00010064(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_000100c8,DAT_000100c4 /* "%%save" */,param_3,param_4,param_4);
  iVar1 = FUN_0000fbac(DAT_000100c8,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_000100d0 /* "write failed!\n" */,(FILE *)*DAT_000100cc);
    return -1;
  }
  FUN_0000fd34(0x200);
  iVar1 = strncmp(DAT_000100c8,DAT_000100d4 /* "!OK" */,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


