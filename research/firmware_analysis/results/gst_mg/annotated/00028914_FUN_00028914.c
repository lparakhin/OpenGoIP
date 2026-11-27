/* 00028914 FUN_00028914 */

int FUN_00028914(int param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  sockaddr local_88 [7];
  
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    if (param_1 < 0) {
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
  if ((iVar2 != 0) || (iVar2 = listen(param_1,1), iVar2 != 0)) {
    if (bVar1) {
      close(param_1);
      param_1 = -1;
    }
    else {
      param_1 = -1;
    }
  }
  return param_1;
}


