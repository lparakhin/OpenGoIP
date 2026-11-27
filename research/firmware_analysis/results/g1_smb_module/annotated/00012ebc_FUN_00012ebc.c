/* 00012ebc FUN_00012ebc */

/* WARNING: Type propagation algorithm not settling */

int FUN_00012ebc(int param_1,char *param_2)

{
  int iVar1;
  bool bVar2;
  sockaddr local_88 [7];
  
  bVar2 = false;
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    bVar2 = -1 < param_1;
    if (!bVar2) {
      FUN_000117ec(bVar2,DAT_00012fb8 /* "unix_listen" */,DAT_00012fbc /* "net.c" */,0x144);
      return -1;
    }
  }
  unlink(param_2);
  memset(local_88,0,0x70);
  local_88[0].sa_family._0_1_ = 1;
  local_88[0].sa_family._1_1_ = 0;
  strncpy(local_88[0].sa_data,param_2,0x6b);
  iVar1 = bind(param_1,local_88,0x70);
  if ((iVar1 == 0) && (iVar1 = listen(param_1,1), iVar1 == 0)) {
    return param_1;
  }
  FUN_000117ec(0);
  if (bVar2) {
    close(param_1);
  }
  return -1;
}


