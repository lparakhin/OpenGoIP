/* 00052d30 FUN_00052d30 */

int FUN_00052d30(int param_1,char *param_2)

{
  bool bVar1;
  size_t sVar2;
  int iVar3;
  sockaddr local_88 [7];
  
  if (param_1 < 0) {
    param_1 = socket(1,2,0);
    if (param_1 < 0) {
      FUN_000521e4(0,DAT_00052e08 /* "unix_datagram_listen" */,DAT_00052e0c /* "net.c" */,DAT_00052e10);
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
  sVar2 = strlen(local_88[0].sa_data);
  iVar3 = bind(param_1,local_88,sVar2 + 2);
  if (iVar3 != 0) {
    FUN_000521e4(0,DAT_00052e08 /* "unix_datagram_listen" */,DAT_00052e0c /* "net.c" */,DAT_00052e14);
    if (bVar1) {
      close(param_1);
    }
    return -1;
  }
  return param_1;
}


