/* 00028598 FUN_00028598 */

int FUN_00028598(int param_1,sockaddr *param_2,socklen_t param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 local_1c [2];
  
  iVar2 = FUN_0002a484(param_2,param_3);
  if ((iVar2 != 0) && (param_2->sa_family == 2)) {
    local_1c[0] = 1;
    bVar1 = param_1 < 1;
    if ((0 < param_1) || (param_1 = socket(2,(uint)bVar1,6), -1 < param_1)) {
      iVar2 = setsockopt(param_1,1,2,local_1c,4);
      if ((-1 < iVar2) && (iVar2 = bind(param_1,param_2,param_3), -1 < iVar2)) {
        return param_1;
      }
      if (bVar1 != 0) {
        close(param_1);
        return -1;
      }
    }
  }
  return -1;
}


