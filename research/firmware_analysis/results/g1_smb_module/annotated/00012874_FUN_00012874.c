/* 00012874 FUN_00012874 */

int FUN_00012874(int param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 local_1c;
  undefined4 local_18;
  
  bVar2 = false;
  iVar1 = FUN_000151a4(param_2,param_3);
  if ((iVar1 != 0) &&
     (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) == (undefined1  [16])0x2)) {
    if (param_1 < 1) {
      param_1 = socket(2,1,6);
      bVar2 = -1 < param_1;
      if (!bVar2) {
        FUN_000117ec(bVar2,DAT_000129a0 /* "tcp_connect" */,DAT_000129a4 /* "net.c" */,0x48);
        return -1;
      }
    }
    local_18 = 5;
    local_1c = 1;
    iVar1 = setsockopt(param_1,1,0xd,&local_1c,8);
    if ((-1 < iVar1) && (iVar1 = connect(param_1,param_2,param_3), -1 < iVar1)) {
      return param_1;
    }
    FUN_000117ec(0);
    if (bVar2) {
      FUN_000116e0(0,DAT_000129a0 /* "tcp_connect" */,DAT_000129a4 /* "net.c" */,0x61,DAT_000129a8 /* "close %d" */,param_1);
      close(param_1);
    }
  }
  return -1;
}


