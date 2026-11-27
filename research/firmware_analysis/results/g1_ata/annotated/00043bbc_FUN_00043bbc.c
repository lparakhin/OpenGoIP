/* 00043bbc FUN_00043bbc */

void FUN_00043bbc(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  size_t __n;
  ssize_t sVar1;
  undefined4 uVar2;
  char acStack_118 [128];
  undefined1 auStack_98 [128];
  
  memset(auStack_98,0,0x80);
  uVar2 = DAT_00043c6c /* "unreg" */;
  if (param_3 == 3) {
    uVar2 = DAT_00043c68 /* "reg" */;
  }
  sprintf(acStack_118,DAT_00043c70 /* "num: %s\nstate: %s\n" */,param_2,uVar2);
  __n = FUN_00043ae4(auStack_98,param_4,acStack_118);
  sVar1 = sendto(*param_1,auStack_98,__n,0,(sockaddr *)(param_1 + 0x85),param_1[0x89]);
  if (sVar1 < 0) {
    FUN_0003e1e4(0,DAT_00043c74 /* "send_forward_msg" */,DAT_00043c78 /* "partner.c" */,0x33,DAT_00043c7c /* "Send forward msg error." */);
  }
  return;
}


