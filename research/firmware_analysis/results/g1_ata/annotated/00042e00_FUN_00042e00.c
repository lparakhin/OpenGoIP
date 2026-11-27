/* 00042e00 FUN_00042e00 */

undefined4 FUN_00042e00(int *param_1)

{
  size_t __n;
  ssize_t sVar1;
  char acStack_110 [128];
  undefined1 auStack_90 [128];
  
  if (param_1[0x85] != 0) {
    memset(auStack_90,0,0x80);
    sprintf(acStack_110,DAT_00042e9c /* "action: Ack\nsvrnum: %s" */,param_1[0x85]);
    __n = FUN_00043ae4(auStack_90,DAT_00042ea0 /* "KeepAlive" */,acStack_110);
    sVar1 = sendto(*param_1,auStack_90,__n,0,(sockaddr *)(param_1 + 0x86),param_1[0x8a]);
    if (sVar1 < 0) {
      FUN_0003e1e4(0,DAT_00042ea4 /* "sendKeepaliveAck" */,DAT_00042ea8 /* "svr.c" */,0x9c,DAT_00042eac /* "Send keepalive ack error." */);
    }
  }
  return 0;
}


