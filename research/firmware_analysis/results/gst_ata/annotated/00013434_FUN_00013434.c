/* 00013434 FUN_00013434 */

int FUN_00013434(int param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  sockaddr local_88 [7];
  
  if (param_1 < 0) {
    param_1 = socket(1,2,0);
    if (param_1 < 0) {
      FUN_000521e4(0,DAT_00013500 /* "unix_datagram_sock_create" */,DAT_00013504 /* "callback.c" */,DAT_00013508);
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
    FUN_000521e4(0,DAT_00013500 /* "unix_datagram_sock_create" */,DAT_00013504 /* "callback.c" */,DAT_0001350c);
    if (bVar1) {
      close(param_1);
    }
    return -1;
  }
  return param_1;
}


