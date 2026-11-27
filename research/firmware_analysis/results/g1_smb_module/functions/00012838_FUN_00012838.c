/* 00012838 FUN_00012838 */

undefined4 FUN_00012838(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  socklen_t local_c;
  undefined4 local_8;
  
  local_c = 4;
  iVar1 = getsockopt(param_1,1,4,&local_8,&local_c);
  uVar2 = 0xffffffff;
  if (-1 < iVar1) {
    uVar2 = local_8;
  }
  return uVar2;
}


