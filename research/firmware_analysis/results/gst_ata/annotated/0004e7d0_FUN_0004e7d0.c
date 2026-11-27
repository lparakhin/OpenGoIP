/* 0004e7d0 FUN_0004e7d0 */

ssize_t FUN_0004e7d0(uint param_1,uint param_2,size_t param_3,void *param_4)

{
  int __fd;
  ssize_t sVar1;
  bool bVar2;
  
  bVar2 = 6 < param_2;
  if (param_2 < 8) {
    bVar2 = *DAT_0004e808 <= param_1;
  }
  if ((!bVar2) && (__fd = *(int *)(DAT_0004e80c + (param_2 + param_1 * 8) * 4), -1 < __fd)) {
    sVar1 = read(__fd,param_4,param_3);
    return sVar1;
  }
  return -0x16;
}


