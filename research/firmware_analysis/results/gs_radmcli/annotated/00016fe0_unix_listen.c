/* 00016fe0 unix_listen */

int unix_listen(int param_1,char *param_2)

{
  int iVar1;
  sockaddr local_8c [7];
  int local_1c;
  char *local_18;
  int local_14;
  
  local_1c = 0;
  local_18 = param_2;
  local_14 = param_1;
  if (param_1 < 0) {
    local_14 = socket(1,1,0);
    if (local_14 < 0) {
      logsyserr(0,DAT_0001713c /* unix_listen */,DAT_00017140 /* net.c */,0x144);
      return -1;
    }
    local_1c = 1;
  }
  unlink(local_18);
  memset(local_8c,0,0x70);
  local_8c[0].sa_family._0_1_ = 1;
  local_8c[0].sa_family._1_1_ = 0;
  strncpy(local_8c[0].sa_data,local_18,0x6b);
  iVar1 = bind(local_14,local_8c,0x70);
  if (iVar1 == 0) {
    iVar1 = listen(local_14,1);
    if (iVar1 == 0) {
      return local_14;
    }
    logsyserr(0,DAT_0001713c /* unix_listen */,DAT_00017140 /* net.c */,0x156);
  }
  else {
    logsyserr(0,DAT_0001713c /* unix_listen */,DAT_00017140 /* net.c */,0x151);
  }
  if (local_1c != 0) {
    close(local_14);
  }
  return -1;
}


