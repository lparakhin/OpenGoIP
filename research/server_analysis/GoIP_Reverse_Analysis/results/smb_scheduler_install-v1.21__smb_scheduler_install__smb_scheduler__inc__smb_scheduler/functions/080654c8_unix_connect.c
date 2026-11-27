/* FUNCTION unix_connect @ 080654c8 */

int unix_connect(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int local_8c;
  sockaddr local_7e [6];
  int local_10;
  socklen_t local_c;
  
  local_10 = 0;
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    if (param_1 < 0) {
      logsyserr(0,"unix_connect","net.c",0x16a);
      return -1;
    }
    local_10 = 1;
  }
  memset(local_7e,0,0x6e);
  local_7e[0].sa_family = 1;
  strncpy(local_7e[0].sa_data,param_2,0x6b);
  uVar3 = 0xffffffff;
  pcVar4 = local_7e[0].sa_data;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  local_c = ~uVar3 + 1;
  iVar2 = connect(param_1,local_7e,local_c);
  if (iVar2 == 0) {
    local_8c = param_1;
  }
  else {
    logsyserr(0,"unix_connect","net.c",0x176);
    if (local_10 != 0) {
      close(param_1);
    }
    local_8c = -1;
  }
  return local_8c;
}



