/* 000148bc FUN_000148bc */

int FUN_000148bc(undefined4 param_1)

{
  int __fd;
  int iVar1;
  undefined4 local_30;
  sockaddr local_2c;
  
  local_30 = 1;
  __fd = socket(2,2,0x11);
  if (__fd < 0) {
    FUN_000118fc(0,DAT_000149c0 /* "socket_init" */,DAT_000149c4 /* "net_utils.c" */,0x40);
  }
  else {
    memset(&local_2c,0,0x10);
    local_2c.sa_data[1] = (char)param_1;
    local_2c.sa_family._0_1_ = 2;
    local_2c.sa_family._1_1_ = 0;
    local_2c.sa_data[0] = (char)((uint)param_1 >> 8);
    local_2c.sa_data[2] = '\0';
    local_2c.sa_data[3] = '\0';
    local_2c.sa_data[4] = '\0';
    local_2c.sa_data[5] = '\0';
    iVar1 = setsockopt(__fd,1,2,&local_30,4);
    if (-1 < iVar1) {
      iVar1 = bind(__fd,&local_2c,0x10);
      if (-1 < iVar1) {
        return __fd;
      }
      FUN_000118fc(0,DAT_000149c0 /* "socket_init" */,DAT_000149c4 /* "net_utils.c" */,0x50);
    }
    close(__fd);
  }
  return -1;
}


