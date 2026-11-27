/* FUNCTION socket_init @ 08067587 */

int socket_init(uint16_t param_1)

{
  int iVar1;
  socklen_t sVar2;
  sockaddr *psVar3;
  int local_30;
  sockaddr local_24;
  undefined4 local_14;
  int local_10;
  socklen_t local_c;
  
  local_14 = 1;
  local_c = 0x10;
  local_10 = socket(2,2,0x11);
  if (local_10 < 0) {
    logsyserr(0,"socket_init","net_utils.c",0x40);
    local_30 = -1;
  }
  else {
    psVar3 = &local_24;
    for (sVar2 = local_c; sVar2 != 0; sVar2 = sVar2 - 1) {
      *(undefined1 *)&psVar3->sa_family = 0;
      psVar3 = (sockaddr *)((int)&psVar3->sa_family + 1);
    }
    local_24.sa_family = 2;
    local_24.sa_data._0_2_ = htons(param_1);
    local_24.sa_data._2_4_ = htonl(0);
    iVar1 = setsockopt(local_10,1,2,&local_14,4);
    if (iVar1 < 0) {
      close(local_10);
      local_30 = -1;
    }
    else {
      iVar1 = bind(local_10,&local_24,local_c);
      if (iVar1 < 0) {
        logsyserr(0,"socket_init","net_utils.c",0x50);
        close(local_10);
        local_30 = -1;
      }
      else {
        local_30 = local_10;
      }
    }
  }
  return local_30;
}



