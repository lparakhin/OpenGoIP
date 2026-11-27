/* 0003e9b0 FUN_0003e9b0 */

int FUN_0003e9b0(int param_1,sockaddr *param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  iVar1 = FUN_00040bac(param_2,param_3);
  if ((iVar1 == 0) ||
     (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) != (undefined1  [16])0x2)) {
    return -1;
  }
  if (param_1 < 1) {
    param_1 = socket(2,2,0x11);
    bVar2 = -1 < param_1;
    if (!bVar2) {
      FUN_0003e2f0(bVar2,DAT_0003ea6c /* "udp_connect" */,DAT_0003ea70 /* "net.c" */,0xbb);
      return -1;
    }
  }
  iVar1 = connect(param_1,param_2,0x10);
  if (-1 < iVar1) {
    return param_1;
  }
  FUN_0003e2f0(0,DAT_0003ea6c /* "udp_connect" */,DAT_0003ea70 /* "net.c" */,0xc2);
  if (bVar2) {
    close(param_1);
  }
  return -1;
}


