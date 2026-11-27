/* 0001cac8 FUN_0001cac8 */

void FUN_0001cac8(undefined4 param_1,int param_2,undefined4 param_3)

{
  memset((void *)(param_2 + 0x8b0),0,DAT_0001cb38);
  if (*DAT_0001cb3c != 0) {
    FUN_00043a60(param_3,(void *)(param_2 + 0x8b0));
  }
  *(undefined4 *)(param_2 + 0x8a8) = 1;
  *(undefined4 *)(param_2 + 0x898) = 1;
  if (*DAT_0001cb3c == 0) {
    return;
  }
  ioctl(*(int *)(param_2 + 0xc),500,param_2 + 0x8bc);
  return;
}


