/* 0000e53c FUN_0000e53c */

int FUN_0000e53c(int param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  sockaddr local_88 [7];
  
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    if (param_1 < 0) {
      FUN_0000dc40(0,DAT_0000e628 /* "unix_listen" */,DAT_0000e62c /* "net.c" */,0x144);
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
  strncpy(local_88[0].sa_data,param_2,0x6b);
  iVar2 = bind(param_1,local_88,0x6e);
  uVar3 = DAT_0000e630;
  if ((iVar2 == 0) && (iVar2 = listen(param_1,1), uVar3 = DAT_0000e634, iVar2 == 0)) {
    return param_1;
  }
  FUN_0000dc40(0,DAT_0000e628 /* "unix_listen" */,DAT_0000e62c /* "net.c" */,uVar3);
  if (bVar1) {
    close(param_1);
  }
  return -1;
}


