/* 000188d8 unix_datagram_sock_create */

/* WARNING: Type propagation algorithm not settling */

int unix_datagram_sock_create(int param_1,char *param_2)

{
  int iVar1;
  bool bVar2;
  sockaddr local_88 [7];
  
  bVar2 = false;
  if (param_1 < 0) {
    param_1 = socket(1,2,0);
    bVar2 = -1 < param_1;
    if (!bVar2) {
      __debug_log(1,DAT_000189cc /* unix_datagram_sock_create */,DAT_000189d0 /* callback.c */,DAT_000189c8,DAT_000189d4 /* SYS ERROR: %m */);
      return -1;
    }
  }
  unlink(param_2);
  memset(local_88,0,0x70);
  local_88[0].sa_family._1_1_ = 0;
  local_88[0].sa_family._0_1_ = 1;
  strncpy(local_88[0].sa_data,param_2,0x6c);
  iVar1 = bind(param_1,local_88,0x70);
  if (iVar1 != 0) {
    __debug_log(1,DAT_000189cc /* unix_datagram_sock_create */,DAT_000189d0 /* callback.c */,DAT_000189d8,DAT_000189d4 /* SYS ERROR: %m */);
    if (bVar2) {
      close(param_1);
    }
    return -1;
  }
  return param_1;
}


