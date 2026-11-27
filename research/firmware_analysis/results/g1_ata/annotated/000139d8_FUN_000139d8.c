/* 000139d8 FUN_000139d8 */

undefined4 FUN_000139d8(int param_1,undefined4 param_2)

{
  ulong __request;
  int __fd;
  undefined4 uVar1;
  char acStack_2c [32];
  
  sprintf(acStack_2c,DAT_00013a48 /* "/dev/tts/%d" */,param_2);
  __fd = open(acStack_2c,DAT_00013a4c);
  __request = DAT_00013a50;
  *(int *)(param_1 + 8) = __fd;
  if (__fd < 0) {
    perror(DAT_00013a54 /* "open /dev/ttySx" */);
    uVar1 = 0xffffffff;
  }
  else {
    ioctl(__fd,__request);
    uVar1 = FUN_0001382c();
    FUN_000137ac(param_1,uVar1);
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  return uVar1;
}


