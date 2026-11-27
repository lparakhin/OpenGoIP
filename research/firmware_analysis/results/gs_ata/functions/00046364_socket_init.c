/* 00046364 socket_init */

int socket_init(uint16_t param_1)

{
  uint16_t uVar1;
  int __fd;
  int iVar2;
  undefined4 local_30;
  sockaddr local_2c;
  
  local_30 = 1;
  __fd = socket(2,2,0x11);
  if (__fd < 0) {
    __debug_log(1,DAT_00046484,DAT_00046488,0x72,DAT_0004648c);
  }
  else {
    memset(&local_2c,0,0x10);
    local_2c.sa_family._0_1_ = 2;
    local_2c.sa_family._1_1_ = 0;
    uVar1 = htons(param_1);
    local_2c.sa_data[1] = (char)(uVar1 >> 8);
    local_2c.sa_data[0] = (char)uVar1;
    local_2c.sa_data._2_4_ = htonl(0);
    iVar2 = setsockopt(__fd,1,2,&local_30,4);
    if (-1 < iVar2) {
      iVar2 = bind(__fd,&local_2c,0x10);
      if (-1 < iVar2) {
        return __fd;
      }
      __debug_log(1,DAT_00046484,DAT_00046488,0x82,DAT_0004648c);
    }
    close(__fd);
  }
  return -1;
}


