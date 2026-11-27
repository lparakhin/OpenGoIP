/* 0000dc7c FUN_0000dc7c */

int FUN_0000dc7c(int param_1,sockaddr *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = false;
  iVar2 = FUN_0000f850(param_2,param_3);
  if ((iVar2 == 0) ||
     (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) != (undefined1  [16])0x2)) {
    return -1;
  }
  if (param_1 < 1) {
    param_1 = socket(2,2,0x11);
    if (param_1 < 0) {
      return -1;
    }
    bVar1 = true;
  }
  iVar2 = connect(param_1,param_2,0x10);
  if (-1 < iVar2) {
    return param_1;
  }
  if (bVar1) {
    close(param_1);
  }
  return -1;
}


