/* 00011e28 FUN_00011e28 */

int FUN_00011e28(int param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  sockaddr local_88 [7];
  
  if (param_1 < 0) {
    param_1 = socket(1,2,0);
    if (param_1 < 0) {
      FUN_000106c0(0,DAT_00011ef4 /* "unix_datagram_listen" */,DAT_00011ef8 /* "net.c" */,0x188);
      return -1;
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  unlink(param_2);
  memset(local_88,0,0x6e);
  local_88[0].sa_family = 1;
  strncpy(local_88[0].sa_data,param_2,0x6c);
  iVar2 = bind(param_1,local_88,0x6e);
  if (iVar2 != 0) {
    FUN_000106c0(0,DAT_00011ef4 /* "unix_datagram_listen" */,DAT_00011ef8 /* "net.c" */,DAT_00011efc);
    if (bVar1) {
      close(param_1);
    }
    return -1;
  }
  return param_1;
}


