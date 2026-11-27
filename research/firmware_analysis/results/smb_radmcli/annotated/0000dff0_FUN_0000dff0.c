/* 0000dff0 FUN_0000dff0 */

/* WARNING: Type propagation algorithm not settling */

int FUN_0000dff0(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  bool bVar3;
  sockaddr local_8c [7];
  
  bVar3 = false;
  if (param_1 < 0) {
    param_1 = socket(1,2,0);
    bVar3 = -1 < param_1;
    if (!bVar3) {
      FUN_0000d44c(0,DAT_0000e0e0 /* "unix_datagram_listen" */,DAT_0000e0e4 /* "net.c" */,DAT_0000e0dc);
      return -1;
    }
  }
  unlink(param_2);
  memset(local_8c,0,0x70);
  local_8c[0].sa_family._0_1_ = 1;
  local_8c[0].sa_family._1_1_ = 0;
  strncpy(local_8c[0].sa_data,param_2,0x6c);
  sVar1 = strlen(local_8c[0].sa_data);
  iVar2 = bind(param_1,local_8c,sVar1 + 2);
  if (iVar2 != 0) {
    FUN_0000d44c(0,DAT_0000e0e0 /* "unix_datagram_listen" */,DAT_0000e0e4 /* "net.c" */,DAT_0000e0e8);
    if (bVar3) {
      close(param_1);
    }
    return -1;
  }
  return param_1;
}


