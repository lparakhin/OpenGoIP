/* 0001ba80 FUN_0001ba80 */

int FUN_0001ba80(int param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  sockaddr local_84 [7];
  
  bVar1 = false;
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    if (param_1 < 0) {
      return -1;
    }
    bVar1 = true;
  }
  unlink(param_2);
  memset(local_84,0,0x70);
  local_84[0].sa_family._1_1_ = 0;
  local_84[0].sa_family._0_1_ = 1;
  strncpy(local_84[0].sa_data,param_2,0x6b);
  iVar2 = bind(param_1,local_84,0x70);
  if ((iVar2 == 0) && (iVar2 = listen(param_1,1), iVar2 == 0)) {
    return param_1;
  }
  if (bVar1) {
    close(param_1);
  }
  return -1;
}


