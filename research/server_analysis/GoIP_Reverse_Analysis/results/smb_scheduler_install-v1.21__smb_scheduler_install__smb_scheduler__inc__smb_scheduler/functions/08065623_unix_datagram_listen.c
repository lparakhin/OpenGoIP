/* FUNCTION unix_datagram_listen @ 08065623 */

int unix_datagram_listen(int param_1,char *param_2)

{
  int iVar1;
  int local_88;
  sockaddr local_76 [6];
  int local_8;
  
  local_8 = 0;
  if (param_1 < 0) {
    param_1 = socket(1,2,0);
    if (param_1 < 0) {
      logsyserr(0,"unix_datagram_listen","net.c",0x188);
      return -1;
    }
    local_8 = 1;
  }
  unlink(param_2);
  memset(local_76,0,0x6e);
  local_76[0].sa_family = 1;
  strncpy(local_76[0].sa_data,param_2,0x6c);
  iVar1 = bind(param_1,local_76,0x6e);
  if (iVar1 == 0) {
    local_88 = param_1;
  }
  else {
    logsyserr(0,"unix_datagram_listen","net.c",0x197);
    if (local_8 != 0) {
      close(param_1);
    }
    local_88 = -1;
  }
  return local_88;
}



