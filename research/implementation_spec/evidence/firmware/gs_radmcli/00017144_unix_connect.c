/* 00017144 unix_connect */

int unix_connect(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  int local_94;
  sockaddr local_90 [7];
  socklen_t local_20;
  int local_1c;
  char *local_18;
  int local_14;
  
  local_1c = 0;
  local_18 = param_2;
  local_14 = param_1;
  if (param_1 < 0) {
    local_14 = socket(1,1,0);
    if (local_14 < 0) {
      logsyserr(0,DAT_00017284 /* unix_connect */,DAT_00017288 /* net.c */,0x16a);
      return -1;
    }
    local_1c = 1;
  }
  memset(local_90,0,0x70);
  local_90[0].sa_family._0_1_ = 1;
  local_90[0].sa_family._1_1_ = 0;
  strncpy(local_90[0].sa_data,local_18,0x6b);
  sVar1 = strlen(local_90[0].sa_data);
  local_20 = sVar1 + 2;
  iVar2 = connect(local_14,local_90,local_20);
  if (iVar2 == 0) {
    local_94 = local_14;
  }
  else {
    logsyserr(0,DAT_00017284 /* unix_connect */,DAT_00017288 /* net.c */,0x176);
    if (local_1c != 0) {
      close(local_14);
    }
    local_94 = -1;
  }
  return local_94;
}


