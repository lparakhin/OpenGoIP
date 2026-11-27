/* 0000d134 FUN_0000d134 */

int FUN_0000d134(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_0000d198,DAT_0000d194 /* "%%reload" */,param_3,param_4,param_4);
  iVar1 = FUN_0000c908(DAT_0000d198,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_0000d1a0 /* "write failed!\n" */,(FILE *)*DAT_0000d19c);
    return -1;
  }
  FUN_0000cabc(0x200);
  iVar1 = strncmp(DAT_0000d198,DAT_0000d1a4 /* "!OK" */,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


