/* 000468bc FUN_000468bc */

undefined4 FUN_000468bc(int *param_1)

{
  size_t __n;
  ssize_t sVar1;
  char acStack_110 [128];
  undefined1 auStack_90 [128];
  
  memset(auStack_90,0,0x80);
  if (param_1[0x85] == 0) {
    sprintf(acStack_110,DAT_00046968 /* action: Ack\n */);
  }
  else {
    sprintf(acStack_110,DAT_00046964 /* action: Ack\nsvrnum: %s */);
  }
  __n = pack_event(auStack_90,DAT_0004696c /* KeepAlive */,acStack_110);
  sVar1 = sendto(*param_1,auStack_90,__n,0,(sockaddr *)(param_1 + 0x86),param_1[0x8a]);
  if (sVar1 < 0) {
    __debug_log(4,DAT_00046970 /* sendKeepaliveAck */,DAT_00046974 /* svr.c */,0x9e,DAT_00046978 /* Send keepalive ack error. */);
  }
  return 0;
}


