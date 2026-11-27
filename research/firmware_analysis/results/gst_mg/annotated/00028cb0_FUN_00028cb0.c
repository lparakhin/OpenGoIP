/* 00028cb0 FUN_00028cb0 */

int FUN_00028cb0(int param_1,short param_2,int param_3)

{
  int iVar1;
  pollfd local_10;
  
  local_10.revents = 0;
  local_10.fd = param_1;
  local_10.events = param_2;
  iVar1 = poll(&local_10,1,param_3);
  if (0 < iVar1) {
    iVar1 = (int)local_10.revents;
  }
  return iVar1;
}


