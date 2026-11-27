/* 000459b4 keepAlive */

undefined4 keepAlive(int *param_1)

{
  size_t __n;
  ssize_t sVar1;
  undefined4 uVar2;
  char acStack_110 [128];
  undefined1 auStack_90 [128];
  
  uVar2 = 0xffffffff;
  if (param_1 != (int *)0x0) {
    if (*(int *)(*(int *)(param_1[0x83] + 0x5ac) + 0x18c) != 0) {
      sprintf(acStack_110,DAT_00045a80 /* num: %s\nstate: %d\n */,param_1[0x84],*(undefined4 *)(param_1[0x83] + 0x65c));
      __n = pack_event(auStack_90,DAT_00045a84 /* KeepAlive */,acStack_110);
      forward_back_to_svr(param_1);
      sVar1 = sendto(*param_1,auStack_90,__n,0,(sockaddr *)(param_1 + 0x87),param_1[0x8b]);
      if (sVar1 < 0) {
        __debug_log(4,DAT_00045a8c /* keepAlive */,DAT_00045a88 /* cli.c */,0x4e,DAT_00045a90 /* Send start call: %m */);
      }
      set_timer_interval(param_1[0x8d],2000);
      start_timer(param_1[0x8d],0xffffffff);
      uVar2 = 0;
    }
  }
  return uVar2;
}


