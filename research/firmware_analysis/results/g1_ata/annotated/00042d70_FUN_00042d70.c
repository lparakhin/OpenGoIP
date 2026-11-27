/* 00042d70 FUN_00042d70 */

undefined4 FUN_00042d70(int *param_1)

{
  size_t __n;
  ssize_t sVar1;
  undefined1 auStack_8c [128];
  
  memset(auStack_8c,0,0x80);
  __n = FUN_00043ae4(auStack_8c,DAT_00042dec /* "Discovery" */,DAT_00042df0 /* "action:Ack" */);
  sVar1 = sendto(*param_1,auStack_8c,__n,0,(sockaddr *)(param_1 + 0x86),param_1[0x8a]);
  if (sVar1 < 0) {
    FUN_0003e1e4(0,DAT_00042df4 /* "sendDiscoveryAck" */,DAT_00042df8 /* "svr.c" */,0x8a,DAT_00042dfc /* "Send discovery error." */);
  }
  return 0;
}


