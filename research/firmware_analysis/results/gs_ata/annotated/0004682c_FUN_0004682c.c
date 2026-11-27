/* 0004682c FUN_0004682c */

undefined4 FUN_0004682c(int *param_1)

{
  size_t __n;
  ssize_t sVar1;
  undefined1 auStack_8c [128];
  
  memset(auStack_8c,0,0x80);
  __n = pack_event(auStack_8c,DAT_000468a8 /* Discovery */,DAT_000468ac /* action:Ack */);
  sVar1 = sendto(*param_1,auStack_8c,__n,0,(sockaddr *)(param_1 + 0x86),param_1[0x8a]);
  if (sVar1 < 0) {
    __debug_log(4,DAT_000468b0 /* sendDiscoveryAck */,DAT_000468b4 /* svr.c */,0x8a,DAT_000468b8 /* Send discovery error. */);
  }
  return 0;
}


