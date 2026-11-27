/* 0004e45c FUN_0004e45c */

undefined4 FUN_0004e45c(uint param_1,uint param_2)

{
  int __fd;
  bool bVar1;
  
  bVar1 = 6 < param_2;
  if (param_2 < 8) {
    bVar1 = *DAT_0004e4ac <= param_1;
  }
  if (bVar1) {
    return 0xffffffea;
  }
  __fd = *(int *)(DAT_0004e4b0 + (param_2 + param_1 * 8) * 4);
  if (__fd < 0) {
    return 0xffffffea;
  }
  ioctl(__fd,DAT_0004e4b4);
  return 0;
}


