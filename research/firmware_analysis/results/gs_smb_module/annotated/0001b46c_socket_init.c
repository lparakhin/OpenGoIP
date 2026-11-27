/* 0001b46c socket_init */

int socket_init(uint16_t param_1)

{
  uint16_t uVar1;
  int __fd;
  int iVar2;
  undefined4 local_3c;
  sockaddr local_38;
  
  local_3c = 1;
  __fd = socket(2,2,0x11);
  if (__fd < 0) {
    logsyserr(0,DAT_0001b544 /* socket_init */,DAT_0001b548 /* net_utils.c */,0x40);
  }
  else {
    memset(&local_38,0,0x10);
    local_38.sa_family._0_1_ = 2;
    local_38.sa_family._1_1_ = 0;
    uVar1 = htons(param_1);
    local_38.sa_data[0] = (char)uVar1;
    local_38.sa_data[1] = (char)(uVar1 >> 8);
    local_38.sa_data._2_4_ = htonl(0);
    iVar2 = setsockopt(__fd,1,2,&local_3c,4);
    if (-1 < iVar2) {
      iVar2 = bind(__fd,&local_38,0x10);
      if (-1 < iVar2) {
        return __fd;
      }
      logsyserr(0,DAT_0001b570 /* socket_init */,DAT_0001b574 /* net_utils.c */,0x50);
    }
    close(__fd);
  }
  return -1;
}


