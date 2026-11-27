/* FUNCTION unix_connect @ 0806095a */

int unix_connect(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  int local_90;
  sockaddr local_8c [7];
  socklen_t local_14;
  int local_10;
  
  local_10 = 0;
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    if (param_1 < 0) {
      logsyserr(0,"unix_connect","net.c",0x16a);
      return -1;
    }
    local_10 = 1;
  }
  bzero(local_8c,0x6e);
  local_8c[0].sa_family = 1;
  strncpy(local_8c[0].sa_data,param_2,0x6b);
  sVar1 = strlen(local_8c[0].sa_data);
  local_14 = sVar1 + 2;
  iVar2 = connect(param_1,local_8c,local_14);
  if (iVar2 == 0) {
    local_90 = param_1;
  }
  else {
    logsyserr(0,"unix_connect","net.c",0x176);
    if (local_10 != 0) {
      close(param_1);
    }
    local_90 = -1;
  }
  return local_90;
}



