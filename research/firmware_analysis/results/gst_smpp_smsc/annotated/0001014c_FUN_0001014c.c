/* 0001014c FUN_0001014c */

int FUN_0001014c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_000101b0,DAT_000101ac /* "%%reload" */,param_3,param_4,param_4);
  iVar1 = FUN_0000fbac(DAT_000101b0,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_000101b8 /* "write failed!\n" */,(FILE *)*DAT_000101b4);
    return -1;
  }
  FUN_0000fd34(0x200);
  iVar1 = strncmp(DAT_000101b0,DAT_000101bc /* "!OK" */,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


