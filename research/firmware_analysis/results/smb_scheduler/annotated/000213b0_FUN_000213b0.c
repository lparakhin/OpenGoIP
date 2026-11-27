/* 000213b0 FUN_000213b0 */

/* WARNING: Type propagation algorithm not settling */

int FUN_000213b0(int param_1,char *param_2)

{
  int iVar1;
  bool bVar2;
  sockaddr local_88 [7];
  
  bVar2 = false;
  if (param_1 < 0) {
    param_1 = socket(1,2,0);
    bVar2 = -1 < param_1;
    if (!bVar2) {
      FUN_0001fa50(0,DAT_00021490 /* "unix_datagram_listen" */,DAT_00021494 /* "net.c" */,0x188);
      return -1;
    }
  }
  unlink(param_2);
  memset(local_88,0,0x70);
  local_88[0].sa_family._0_1_ = 1;
  local_88[0].sa_family._1_1_ = 0;
  strncpy(local_88[0].sa_data,param_2,0x6c);
  iVar1 = bind(param_1,local_88,0x70);
  if (iVar1 != 0) {
    FUN_0001fa50(0,DAT_00021490 /* "unix_datagram_listen" */,DAT_00021494 /* "net.c" */,DAT_00021498);
    if (bVar2) {
      close(param_1);
    }
    return -1;
  }
  return param_1;
}


