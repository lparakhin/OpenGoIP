/* 00010758 ata_callback_init */

int ata_callback_init(int param_1)

{
  int iVar1;
  
  iVar1 = unix_datagram_sock_create(0xffffffff);
  if (iVar1 < 0) {
    logfail(0,DAT_000107b0 /* ata_callback_init */,DAT_000107b4 /* callback.c */,0xeb);
    return -1;
  }
  register_sock(iVar1,1,param_1,DAT_000107b8);
  *(int *)(param_1 + 0x88) = iVar1;
  return iVar1;
}


