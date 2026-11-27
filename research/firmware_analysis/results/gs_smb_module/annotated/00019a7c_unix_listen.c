/* 00019a7c unix_listen */

int unix_listen(int param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  sockaddr local_98 [7];
  
  bVar1 = false;
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    if (param_1 < 0) {
      logsyserr(0,DAT_00019b58 /* unix_listen */,DAT_00019b5c /* net.c */,0x144);
      return -1;
    }
    bVar1 = true;
  }
  unlink(param_2);
  memset(local_98,0,0x70);
  local_98[0].sa_family._0_1_ = 1;
  local_98[0].sa_family._1_1_ = 0;
  strncpy(local_98[0].sa_data,param_2,0x6b);
  iVar2 = bind(param_1,local_98,0x70);
  if (iVar2 == 0) {
    iVar2 = listen(param_1,1);
    if (iVar2 == 0) {
      return param_1;
    }
    logsyserr(0,DAT_00019b90 /* unix_listen */,DAT_00019b94 /* net.c */,DAT_00019b98);
  }
  else {
    logsyserr(0,DAT_00019b58 /* unix_listen */,DAT_00019b5c /* net.c */,DAT_00019b60);
  }
  if (bVar1) {
    close(param_1);
  }
  return -1;
}


