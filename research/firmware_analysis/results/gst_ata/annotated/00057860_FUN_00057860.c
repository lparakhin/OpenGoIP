/* 00057860 FUN_00057860 */

void FUN_00057860(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  size_t __n;
  ssize_t sVar1;
  undefined4 uVar2;
  char acStack_120 [128];
  undefined1 auStack_a0 [132];
  
  memset(auStack_a0,0,0x80);
  uVar2 = DAT_00057914 /* "reg" */;
  if (param_3 != 3) {
    uVar2 = DAT_00057910 /* "unreg" */;
  }
  sprintf(acStack_120,DAT_00057918 /* "num: %s\nstate: %s\n" */,param_2,uVar2);
  __n = FUN_00057780(auStack_a0,param_4,acStack_120);
  sVar1 = sendto(*param_1,auStack_a0,__n,0,(sockaddr *)(param_1 + 0x85),param_1[0x89]);
  if (sVar1 < 0) {
    FUN_000520dc(0,DAT_00057920 /* "send_forward_msg" */,DAT_00057924 /* "partner.c" */,0x33,DAT_0005791c /* "Send forward msg error." */);
  }
  return;
}


