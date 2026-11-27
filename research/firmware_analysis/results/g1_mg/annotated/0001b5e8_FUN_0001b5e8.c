/* 0001b5e8 FUN_0001b5e8 */

int FUN_0001b5e8(int param_1,sockaddr *param_2,socklen_t param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  
  bVar1 = false;
  iVar2 = FUN_0001d708(param_2,param_3);
  if ((iVar2 != 0) &&
     (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) == (undefined1  [16])0x2)) {
    if (param_1 < 1) {
      param_1 = socket(2,1,6);
      if (param_1 < 0) {
        return -1;
      }
      bVar1 = true;
    }
    local_1c = 5;
    local_20 = 1;
    iVar2 = setsockopt(param_1,1,0xd,&local_20,8);
    if ((-1 < iVar2) && (iVar2 = connect(param_1,param_2,param_3), -1 < iVar2)) {
      return param_1;
    }
    if (bVar1) {
      close(param_1);
    }
  }
  return -1;
}


