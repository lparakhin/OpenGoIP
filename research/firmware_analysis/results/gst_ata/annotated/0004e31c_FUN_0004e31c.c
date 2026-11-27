/* 0004e31c FUN_0004e31c */

int FUN_0004e31c(uint param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 < *DAT_0004e350) {
    iVar1 = *(int *)(DAT_0004e354 + param_1 * 0x20);
    if (-1 < iVar1) {
      iVar1 = ioctl(iVar1,DAT_0004e358,param_2);
      return iVar1;
    }
  }
  return -0x16;
}


