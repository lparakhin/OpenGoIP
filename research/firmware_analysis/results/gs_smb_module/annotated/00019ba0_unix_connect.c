/* 00019ba0 unix_connect */

int unix_connect(int param_1,char *param_2)

{
  bool bVar1;
  size_t sVar2;
  int iVar3;
  sockaddr local_98 [7];
  
  bVar1 = false;
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    if (param_1 < 0) {
      logsyserr(0,DAT_00019c54 /* unix_connect */,DAT_00019c58 /* net.c */,DAT_00019c5c);
      return -1;
    }
    bVar1 = true;
  }
  memset(local_98,0,0x70);
  local_98[0].sa_family._0_1_ = 1;
  local_98[0].sa_family._1_1_ = 0;
  strncpy(local_98[0].sa_data,param_2,0x6b);
  sVar2 = strlen(local_98[0].sa_data);
  iVar3 = connect(param_1,local_98,sVar2 + 2);
  if (iVar3 != 0) {
    logsyserr(0,DAT_00019c8c /* unix_connect */,DAT_00019c90 /* net.c */,DAT_00019c94);
    if (bVar1) {
      close(param_1);
    }
    return -1;
  }
  return param_1;
}


