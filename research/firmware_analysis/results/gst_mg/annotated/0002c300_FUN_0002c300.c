/* 0002c300 FUN_0002c300 */

int FUN_0002c300(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = sprintf(DAT_0002c36c,DAT_0002c368 /* "%%apply" */,param_3,param_4,param_4);
  iVar1 = FUN_0002beac(DAT_0002c36c,iVar1);
  if (-1 < iVar1) {
    FUN_0002c04c(0x200);
    iVar1 = strncmp(DAT_0002c36c,DAT_0002c370 /* "!OK" */,3);
    if (iVar1 != 0) {
      iVar1 = -1;
    }
    return iVar1;
  }
  fwrite(DAT_0002c378 /* "write failed!\n" */,1,0xe,(FILE *)*DAT_0002c374);
  return -1;
}


