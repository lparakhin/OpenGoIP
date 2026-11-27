/* 00009f30 FUN_00009f30 */

undefined4 FUN_00009f30(int param_1,uint param_2)

{
  ssize_t sVar1;
  undefined4 uVar2;
  char acStack_18 [12];
  
  if (param_2 < 10) {
    param_2 = param_2 + 0x30;
  }
  else {
    if (param_2 == 10) {
      param_2 = 0x2a;
      goto LAB_00009f78;
    }
    if (param_2 == 0xb) {
      param_2 = 0x23;
      goto LAB_00009f78;
    }
    if (3 < param_2 - 0xc) {
      return 0xffffffff;
    }
    param_2 = param_2 + 0x35;
  }
  param_2 = param_2 & 0xff;
LAB_00009f78:
  sprintf(acStack_18,DAT_00009fc0 /* "DTMF %c" */,param_2);
  sVar1 = sendto(*(int *)(param_1 + 0x1e8),acStack_18,6,0,(sockaddr *)(param_1 + 0x1ec),0x70);
  if (sVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


