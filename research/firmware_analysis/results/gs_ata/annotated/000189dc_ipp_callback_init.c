/* 000189dc ipp_callback_init */

int ipp_callback_init(int param_1)

{
  int iVar1;
  
  iVar1 = unix_datagram_sock_create(0xffffffff);
  if (iVar1 < 0) {
    __debug_log(2,DAT_00018a44 /* ipp_callback_init */,DAT_00018a48 /* callback.c */,DAT_00018a4c,DAT_00018a50 /* FAILED */);
    iVar1 = -1;
  }
  else {
    register_sock(iVar1,1,param_1,DAT_00018a54);
    *(int *)(param_1 + 0x88) = iVar1;
  }
  return iVar1;
}


