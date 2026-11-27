/* 0002c3f8 FUN_0002c3f8 */

int FUN_0002c3f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_0002c464,DAT_0002c460 /* "%%reload" */,param_3,param_4,param_4);
  iVar1 = FUN_0002beac(DAT_0002c464,iVar1);
  if (-1 < iVar1) {
    FUN_0002c04c(0x200);
    iVar1 = strncmp(DAT_0002c464,DAT_0002c468 /* "!OK" */,3);
    if (iVar1 != 0) {
      iVar1 = -1;
    }
    return iVar1;
  }
  fwrite(DAT_0002c470 /* "write failed!\n" */,1,0xe,(FILE *)*DAT_0002c46c);
  return -1;
}


