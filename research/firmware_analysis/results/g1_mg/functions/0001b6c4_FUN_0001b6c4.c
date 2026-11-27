/* 0001b6c4 FUN_0001b6c4 */

int FUN_0001b6c4(int param_1,sockaddr *param_2,socklen_t param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 local_1c;
  
  iVar2 = FUN_0001d708(param_2,param_3);
  if ((iVar2 != 0) &&
     (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) == (undefined1  [16])0x2)) {
    local_1c = 1;
    bVar1 = false;
    if ((0 < param_1) || (param_1 = socket(2,1,6), bVar1 = true, -1 < param_1)) {
      iVar2 = setsockopt(param_1,1,2,&local_1c,4);
      if ((-1 < iVar2) && (iVar2 = bind(param_1,param_2,param_3), -1 < iVar2)) {
        return param_1;
      }
      if (bVar1) {
        close(param_1);
      }
    }
  }
  return -1;
}


