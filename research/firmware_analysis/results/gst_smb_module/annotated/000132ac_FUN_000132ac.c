/* 000132ac FUN_000132ac */

int FUN_000132ac(int param_1)

{
  int __fd;
  int iVar1;
  sockaddr local_2c;
  undefined4 local_1c [2];
  
  local_1c[0] = 1;
  __fd = socket(2,2,0x11);
  if (__fd < 0) {
    FUN_000106c0(0,DAT_00013380 /* "socket_init" */,DAT_00013384 /* "net_utils.c" */,0x40);
  }
  else {
    memset(&local_2c,0,0x10);
    local_2c.sa_family = 2;
    local_2c.sa_data._0_2_ = (ushort)(param_1 << 8) | (ushort)((uint)param_1 >> 8);
    iVar1 = setsockopt(__fd,1,2,local_1c,4);
    if (-1 < iVar1) {
      iVar1 = bind(__fd,&local_2c,0x10);
      if (-1 < iVar1) {
        return __fd;
      }
      FUN_000106c0(0,DAT_00013380 /* "socket_init" */,DAT_00013384 /* "net_utils.c" */,0x50);
    }
    close(__fd);
  }
  return -1;
}


