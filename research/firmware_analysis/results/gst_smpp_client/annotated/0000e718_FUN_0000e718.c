/* 0000e718 FUN_0000e718 */

int FUN_0000e718(int param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  sockaddr local_88 [7];
  
  if (param_1 < 0) {
    param_1 = socket(1,2,0);
    if (param_1 < 0) {
      FUN_0000dc40(0,DAT_0000e7e4 /* "unix_datagram_listen" */,DAT_0000e7e8 /* "net.c" */,0x188);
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
    FUN_0000dc40(0,DAT_0000e7e4 /* "unix_datagram_listen" */,DAT_0000e7e8 /* "net.c" */,DAT_0000e7ec);
    if (bVar1) {
      close(param_1);
    }
    return -1;
  }
  return param_1;
}


