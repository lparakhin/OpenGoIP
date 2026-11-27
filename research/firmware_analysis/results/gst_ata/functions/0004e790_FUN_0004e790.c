/* 0004e790 FUN_0004e790 */

ssize_t FUN_0004e790(uint param_1,uint param_2,size_t param_3,void *param_4)

{
  int __fd;
  ssize_t sVar1;
  bool bVar2;
  
  bVar2 = 6 < param_2;
  if (param_2 < 8) {
    bVar2 = *DAT_0004e7c8 <= param_1;
  }
  if ((!bVar2) && (__fd = *(int *)(DAT_0004e7cc + (param_2 + param_1 * 8) * 4), -1 < __fd)) {
    sVar1 = write(__fd,param_4,param_3);
    return sVar1;
  }
  return -0x16;
}


