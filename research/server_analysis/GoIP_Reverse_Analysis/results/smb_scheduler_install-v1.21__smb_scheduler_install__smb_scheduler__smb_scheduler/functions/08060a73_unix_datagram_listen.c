/* FUNCTION unix_datagram_listen @ 08060a73 */

int unix_datagram_listen(int param_1,char *param_2)

{
  int iVar1;
  int local_90;
  sockaddr local_8c [7];
  int local_10;
  
  local_10 = 0;
  if (param_1 < 0) {
    param_1 = socket(1,2,0);
    if (param_1 < 0) {
      logsyserr(0,"unix_datagram_listen","net.c",0x188);
      return -1;
    }
    local_10 = 1;
  }
  unlink(param_2);
  bzero(local_8c,0x6e);
  local_8c[0].sa_family = 1;
  strncpy(local_8c[0].sa_data,param_2,0x6c);
  iVar1 = bind(param_1,local_8c,0x6e);
  if (iVar1 == 0) {
    local_90 = param_1;
  }
  else {
    logsyserr(0,"unix_datagram_listen","net.c",0x197);
    if (local_10 != 0) {
      close(param_1);
    }
    local_90 = -1;
  }
  return local_90;
}



