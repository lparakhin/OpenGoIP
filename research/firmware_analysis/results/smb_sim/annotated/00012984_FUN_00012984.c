/* 00012984 FUN_00012984 */

int FUN_00012984(int param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 local_1c;
  undefined4 local_18;
  
  bVar2 = false;
  iVar1 = FUN_000152b4(param_2,param_3);
  if ((iVar1 != 0) &&
     (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) == (undefined1  [16])0x2)) {
    if (param_1 < 1) {
      param_1 = socket(2,1,6);
      bVar2 = -1 < param_1;
      if (!bVar2) {
        FUN_000118fc(bVar2,DAT_00012ab0 /* "tcp_connect" */,DAT_00012ab4 /* "net.c" */,0x48);
        return -1;
      }
    }
    local_18 = 5;
    local_1c = 1;
    iVar1 = setsockopt(param_1,1,0xd,&local_1c,8);
    if ((-1 < iVar1) && (iVar1 = connect(param_1,param_2,param_3), -1 < iVar1)) {
      return param_1;
    }
    FUN_000118fc(0);
    if (bVar2) {
      FUN_000117f0(0,DAT_00012ab0 /* "tcp_connect" */,DAT_00012ab4 /* "net.c" */,0x61,DAT_00012ab8 /* "close %d" */,param_1);
      close(param_1);
    }
  }
  return -1;
}


