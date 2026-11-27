/* 0004f864 FUN_0004f864 */

int FUN_0004f864(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  ulong __request;
  bool bVar2;
  
  bVar2 = 6 < param_2;
  if (param_2 < 8) {
    bVar2 = *DAT_0004f8a4 <= param_1;
  }
  if ((!bVar2) && (iVar1 = *(int *)(DAT_0004f8a8 + (param_2 + param_1 * 8) * 4), -1 < iVar1)) {
    __request = DAT_0004f8ac;
    if (param_3 == 0) {
      __request = DAT_0004f8b0;
    }
    iVar1 = ioctl(iVar1,__request);
    return iVar1;
  }
  return -0x16;
}


