/* 0001ecf4 handle_cmt */

void handle_cmt(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  
  piVar1 = DAT_0001ed64;
  memset((void *)(param_2 + 0x8ac),0,DAT_0001ed68);
  if (*piVar1 == 0) {
    *(undefined4 *)(param_2 + 0x8a4) = 1;
  }
  else {
    cdma_sms_decode(param_3,(void *)(param_2 + 0x8ac));
  }
  *(undefined4 *)(param_2 + 0x898) = 1;
  if (*piVar1 != 0) {
    ioctl(*(int *)(param_2 + 0xc),500,param_2 + 0x8b8);
    return;
  }
  return;
}


