/* 0000ea38 FUN_0000ea38 */

undefined8 FUN_0000ea38(int param_1,ushort param_2,int param_3)

{
  int iVar1;
  pollfd local_10;
  int iStack_8;
  
  local_10.revents = 0;
  local_10.events = param_2;
  local_10.fd = param_1;
  iStack_8 = param_3;
  iVar1 = poll(&local_10,1,param_3);
  if (0 < iVar1) {
    iVar1 = (int)local_10.revents;
  }
  return CONCAT44(local_10.fd,iVar1);
}


