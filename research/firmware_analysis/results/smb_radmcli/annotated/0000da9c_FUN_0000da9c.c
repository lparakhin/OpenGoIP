/* 0000da9c FUN_0000da9c */

int FUN_0000da9c(int param_1,sockaddr *param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  iVar1 = FUN_00010564(param_2,param_3);
  if ((iVar1 == 0) ||
     (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) != (undefined1  [16])0x2)) {
    return -1;
  }
  if (param_1 < 1) {
    param_1 = socket(2,2,0x11);
    bVar2 = -1 < param_1;
    if (!bVar2) {
      FUN_0000d44c(bVar2,DAT_0000db58 /* "udp_connect" */,DAT_0000db5c /* "net.c" */,0xbb);
      return -1;
    }
  }
  iVar1 = connect(param_1,param_2,0x10);
  if (-1 < iVar1) {
    return param_1;
  }
  FUN_0000d44c(0,DAT_0000db58 /* "udp_connect" */,DAT_0000db5c /* "net.c" */,0xc2);
  if (bVar2) {
    close(param_1);
  }
  return -1;
}


