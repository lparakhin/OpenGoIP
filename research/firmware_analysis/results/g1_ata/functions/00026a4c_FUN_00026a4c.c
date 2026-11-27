/* 00026a4c FUN_00026a4c */

void FUN_00026a4c(uint param_1)

{
  int *piVar1;
  byte local_11;
  
  piVar1 = DAT_00026ac4;
  ioctl(*DAT_00026ac4,DAT_00026ac8,&local_11);
  ioctl(*piVar1,DAT_00026acc,1 << (param_1 & 0xff) & 0xffU | (uint)local_11);
  usleep(10);
  FUN_0003e1e4(0,DAT_00026ad4,DAT_00026ad8,0x9e,DAT_00026ad0,param_1);
  return;
}


