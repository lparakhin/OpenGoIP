/* 00047c08 send_forward_msg */

void send_forward_msg(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  size_t __n;
  ssize_t sVar1;
  undefined4 uVar2;
  char acStack_118 [128];
  undefined1 auStack_98 [128];
  
  memset(auStack_98,0,0x80);
  uVar2 = DAT_00047cb8 /* unreg */;
  if (param_3 == 3) {
    uVar2 = DAT_00047cb4 /* reg */;
  }
  sprintf(acStack_118,DAT_00047cbc /* num: %s\nstate: %s\n */,param_2,uVar2);
  __n = pack_event(auStack_98,param_4,acStack_118);
  sVar1 = sendto(*param_1,auStack_98,__n,0,(sockaddr *)(param_1 + 0x85),param_1[0x89]);
  if (sVar1 < 0) {
    __debug_log(4,DAT_00047cc0 /* send_forward_msg */,DAT_00047cc4 /* partner.c */,0x33,DAT_00047cc8 /* Send forward msg error. */);
  }
  return;
}


