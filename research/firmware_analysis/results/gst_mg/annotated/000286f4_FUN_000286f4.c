/* 000286f4 FUN_000286f4 */

int FUN_000286f4(int param_1,sockaddr *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = FUN_0002a484(param_2,param_3);
  if ((iVar2 != 0) && (param_2->sa_family == 2)) {
    if (param_1 < 1) {
      param_1 = socket(2,2,0x11);
      if (param_1 < 0) {
        return -1;
      }
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    iVar2 = connect(param_1,param_2,0x10);
    if (-1 < iVar2) {
      return param_1;
    }
    if (bVar1) {
      close(param_1);
      return -1;
    }
  }
  return -1;
}


