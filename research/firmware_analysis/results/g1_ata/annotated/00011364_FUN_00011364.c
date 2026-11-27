/* 00011364 FUN_00011364 */

/* WARNING: Type propagation algorithm not settling */

int FUN_00011364(int param_1,char *param_2)

{
  int iVar1;
  bool bVar2;
  sockaddr local_88 [7];
  
  bVar2 = false;
  if (param_1 < 0) {
    param_1 = socket(1,2,0);
    bVar2 = -1 < param_1;
    if (!bVar2) {
      FUN_0003e2f0(0,DAT_00011448 /* "unix_datagram_sock_create" */,DAT_0001144c /* "callback.c" */,DAT_00011444);
      return -1;
    }
  }
  unlink(param_2);
  memset(local_88,0,0x70);
  local_88[0].sa_family._0_1_ = 1;
  local_88[0].sa_family._1_1_ = 0;
  strncpy(local_88[0].sa_data,param_2,0x6c);
  iVar1 = bind(param_1,local_88,0x70);
  if (iVar1 != 0) {
    FUN_0003e2f0(0,DAT_00011448 /* "unix_datagram_sock_create" */,DAT_0001144c /* "callback.c" */,DAT_00011450);
    if (bVar2) {
      close(param_1);
    }
    return -1;
  }
  return param_1;
}


