/* 00052b4c FUN_00052b4c */

int FUN_00052b4c(int param_1,char *param_2)

{
  bool bVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  sockaddr local_88 [7];
  
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    if (param_1 < 0) {
      FUN_000521e4(0,DAT_00052c44 /* "unix_listen" */,DAT_00052c48 /* "net.c" */,0x144);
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
  sVar2 = strlen(local_88[0].sa_data);
  iVar3 = bind(param_1,local_88,sVar2 + 2);
  if (iVar3 == 0) {
    iVar3 = listen(param_1,1);
    uVar4 = DAT_00052c4c;
    if (iVar3 == 0) {
      return param_1;
    }
  }
  else {
    uVar4 = 0x150;
  }
  FUN_000521e4(0,DAT_00052c44 /* "unix_listen" */,DAT_00052c48 /* "net.c" */,uVar4);
  if (bVar1) {
    close(param_1);
  }
  return -1;
}


