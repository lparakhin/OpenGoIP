/* FUNCTION socket_init @ 0806260b */

int socket_init(uint16_t param_1)

{
  int iVar1;
  int local_34;
  sockaddr local_2c;
  undefined4 local_18;
  int local_14;
  uint16_t local_e;
  
  local_e = param_1;
  local_18 = 1;
  local_14 = socket(2,2,0x11);
  if (local_14 < 0) {
    logsyserr(0,"socket_init","net_utils.c",0x40);
    local_34 = -1;
  }
  else {
    bzero(&local_2c,0x10);
    local_2c.sa_family = 2;
    local_2c.sa_data._0_2_ = htons(local_e);
    local_2c.sa_data._2_4_ = htonl(0);
    iVar1 = setsockopt(local_14,1,2,&local_18,4);
    if (iVar1 < 0) {
      close(local_14);
      local_34 = -1;
    }
    else {
      iVar1 = bind(local_14,&local_2c,0x10);
      if (iVar1 < 0) {
        logsyserr(0,"socket_init","net_utils.c",0x50);
        close(local_14);
        local_34 = -1;
      }
      else {
        local_34 = local_14;
      }
    }
  }
  return local_34;
}



