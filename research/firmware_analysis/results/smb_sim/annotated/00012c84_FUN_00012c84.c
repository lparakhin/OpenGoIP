/* 00012c84 FUN_00012c84 */

int FUN_00012c84(int param_1,sockaddr *param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  iVar1 = FUN_000152b4(param_2,param_3);
  if ((iVar1 == 0) ||
     (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) != (undefined1  [16])0x2)) {
    return -1;
  }
  if (param_1 < 1) {
    param_1 = socket(2,2,0x11);
    bVar2 = -1 < param_1;
    if (!bVar2) {
      FUN_000118fc(bVar2,DAT_00012d40 /* "udp_connect" */,DAT_00012d44 /* "net.c" */,0xbb);
      return -1;
    }
  }
  iVar1 = connect(param_1,param_2,0x10);
  if (-1 < iVar1) {
    return param_1;
  }
  FUN_000118fc(0,DAT_00012d40 /* "udp_connect" */,DAT_00012d44 /* "net.c" */,0xc2);
  if (bVar2) {
    close(param_1);
  }
  return -1;
}


