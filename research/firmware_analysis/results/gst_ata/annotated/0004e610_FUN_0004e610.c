/* 0004e610 FUN_0004e610 */

int FUN_0004e610(uint param_1,uint param_2)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = 6 < param_2;
  if (param_2 < 8) {
    bVar2 = *DAT_0004e648 <= param_1;
  }
  if (!bVar2) {
    iVar1 = *(int *)(DAT_0004e64c + (param_2 + param_1 * 8) * 4);
    if (-1 < iVar1) {
      iVar1 = ioctl(iVar1,DAT_0004e650);
      return iVar1;
    }
  }
  return -0x16;
}


