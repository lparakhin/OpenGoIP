/* FUNCTION unix_listen @ 08060820 */

int unix_listen(int param_1,char *param_2)

{
  int iVar1;
  sockaddr local_8c [7];
  int local_10;
  
  local_10 = 0;
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    if (param_1 < 0) {
      logsyserr(0,"unix_listen","net.c",0x144);
      return -1;
    }
    local_10 = 1;
  }
  unlink(param_2);
  bzero(local_8c,0x6e);
  local_8c[0].sa_family = 1;
  strncpy(local_8c[0].sa_data,param_2,0x6b);
  iVar1 = bind(param_1,local_8c,0x6e);
  if (iVar1 == 0) {
    iVar1 = listen(param_1,1);
    if (iVar1 == 0) {
      return param_1;
    }
    logsyserr(0,"unix_listen","net.c",0x156);
  }
  else {
    logsyserr(0,"unix_listen","net.c",0x151);
  }
  if (local_10 != 0) {
    close(param_1);
  }
  return -1;
}



