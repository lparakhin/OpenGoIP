/* 0001728c unix_datagram_listen */

int unix_datagram_listen(int param_1,char *param_2)

{
  int iVar1;
  int local_90;
  sockaddr local_8c [7];
  int local_1c;
  char *local_18;
  int local_14;
  
  local_1c = 0;
  local_18 = param_2;
  local_14 = param_1;
  if (param_1 < 0) {
    local_14 = socket(1,2,0);
    if (local_14 < 0) {
      logsyserr(0,DAT_000173b4 /* unix_datagram_listen */,DAT_000173b8 /* net.c */,0x188);
      return -1;
    }
    local_1c = 1;
  }
  unlink(local_18);
  memset(local_8c,0,0x70);
  local_8c[0].sa_family._0_1_ = 1;
  local_8c[0].sa_family._1_1_ = 0;
  strncpy(local_8c[0].sa_data,local_18,0x6c);
  iVar1 = bind(local_14,local_8c,0x70);
  if (iVar1 == 0) {
    local_90 = local_14;
  }
  else {
    logsyserr(0,DAT_000173b4 /* unix_datagram_listen */,DAT_000173b8 /* net.c */,0x197);
    if (local_1c != 0) {
      close(local_14);
    }
    local_90 = -1;
  }
  return local_90;
}


