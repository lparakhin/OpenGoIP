/* 0000e068 FUN_0000e068 */

int FUN_0000e068(int param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  sockaddr local_84 [7];
  
  bVar1 = false;
  if (param_1 < 0) {
    param_1 = socket(1,2,0);
    bVar1 = true;
    if (param_1 < 0) {
      return -1;
    }
  }
  unlink(param_2);
  memset(local_84,0,0x70);
  local_84[0].sa_family._0_1_ = 1;
  local_84[0].sa_family._1_1_ = 0;
  strncpy(local_84[0].sa_data,param_2,0x6c);
  iVar2 = bind(param_1,local_84,0x70);
  if (iVar2 != 0) {
    if (bVar1) {
      close(param_1);
    }
    param_1 = -1;
  }
  return param_1;
}


