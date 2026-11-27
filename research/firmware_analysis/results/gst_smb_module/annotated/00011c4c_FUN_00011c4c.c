/* 00011c4c FUN_00011c4c */

int FUN_00011c4c(int param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  sockaddr local_88 [7];
  
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    if (param_1 < 0) {
      FUN_000106c0(0,DAT_00011d38 /* "unix_listen" */,DAT_00011d3c /* "net.c" */,0x144);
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
  uVar3 = DAT_00011d40;
  if ((iVar2 == 0) && (iVar2 = listen(param_1,1), uVar3 = DAT_00011d44, iVar2 == 0)) {
    return param_1;
  }
  FUN_000106c0(0,DAT_00011d38 /* "unix_listen" */,DAT_00011d3c /* "net.c" */,uVar3);
  if (bVar1) {
    close(param_1);
  }
  return -1;
}


