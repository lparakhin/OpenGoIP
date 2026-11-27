/* 0000d590 FUN_0000d590 */

int FUN_0000d590(int param_1,char *param_2)

{
  bool bVar1;
  size_t sVar2;
  int iVar3;
  sockaddr local_88 [7];
  
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    if (param_1 < 0) {
      FUN_0000cb90(0,DAT_0000d660 /* "unix_connect" */,DAT_0000d664 /* "net.c" */,DAT_0000d668);
      return -1;
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  memset(local_88,0,0x6e);
  local_88[0].sa_family = 1;
  strncpy(local_88[0].sa_data,param_2,0x6b);
  sVar2 = strlen(local_88[0].sa_data);
  iVar3 = connect(param_1,local_88,sVar2 + 2);
  if (iVar3 != 0) {
    FUN_0000cb90(0,DAT_0000d660 /* "unix_connect" */,DAT_0000d664 /* "net.c" */,DAT_0000d66c);
    if (bVar1) {
      close(param_1);
    }
    return -1;
  }
  return param_1;
}


