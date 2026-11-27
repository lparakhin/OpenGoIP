/* 00019c9c unix_datagram_listen */

int unix_datagram_listen(int param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  sockaddr local_94 [7];
  
  bVar1 = false;
  if (param_1 < 0) {
    param_1 = socket(1,2,0);
    if (param_1 < 0) {
      logsyserr(0,DAT_00019d4c /* unix_datagram_listen */,DAT_00019d50 /* net.c */,0x188);
      return -1;
    }
    bVar1 = true;
  }
  unlink(param_2);
  memset(local_94,0,0x70);
  local_94[0].sa_family._0_1_ = 1;
  local_94[0].sa_family._1_1_ = 0;
  strncpy(local_94[0].sa_data,param_2,0x6c);
  iVar2 = bind(param_1,local_94,0x70);
  if (iVar2 != 0) {
    logsyserr(0,DAT_00019d80 /* unix_datagram_listen */,DAT_00019d84 /* net.c */,DAT_00019d88);
    if (bVar1) {
      close(param_1);
    }
    return -1;
  }
  return param_1;
}


