/* 0001bf00 FUN_0001bf00 */

int FUN_0001bf00(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  pollfd local_10;
  
  local_10.revents._1_1_ = 0;
  local_10.revents._0_1_ = 0;
  local_10.events._1_1_ = (undefined1)((uint)param_2 >> 8);
  local_10.events._0_1_ = (undefined1)param_2;
  local_10.fd = param_1;
  iVar1 = poll(&local_10,1,param_3);
  if (0 < iVar1) {
    iVar1 = (int)CONCAT11(local_10.revents._1_1_,(undefined1)local_10.revents);
  }
  return iVar1;
}


