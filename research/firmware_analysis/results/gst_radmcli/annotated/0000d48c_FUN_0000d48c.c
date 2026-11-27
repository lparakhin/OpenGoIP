/* 0000d48c FUN_0000d48c */

int FUN_0000d48c(int param_1,char *param_2)

{
  bool bVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  sockaddr local_88 [7];
  
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    if (param_1 < 0) {
      FUN_0000cb90(0,DAT_0000d584 /* "unix_listen" */,DAT_0000d588 /* "net.c" */,0x144);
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
    uVar4 = DAT_0000d58c;
    if (iVar3 == 0) {
      return param_1;
    }
  }
  else {
    uVar4 = 0x150;
  }
  FUN_0000cb90(0,DAT_0000d584 /* "unix_listen" */,DAT_0000d588 /* "net.c" */,uVar4);
  if (bVar1) {
    close(param_1);
  }
  return -1;
}


