/* 00020b68 FUN_00020b68 */

int FUN_00020b68(int param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 local_1c;
  undefined4 local_18;
  
  bVar2 = false;
  iVar1 = FUN_000233a0(param_2,param_3);
  if ((iVar1 != 0) &&
     (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) == (undefined1  [16])0x2)) {
    if (param_1 < 1) {
      param_1 = socket(2,1,6);
      bVar2 = -1 < param_1;
      if (!bVar2) {
        FUN_0001fa50(bVar2,DAT_00020c94 /* "tcp_connect" */,DAT_00020c98 /* "net.c" */,0x48);
        return -1;
      }
    }
    local_18 = 5;
    local_1c = 1;
    iVar1 = setsockopt(param_1,1,0xd,&local_1c,8);
    if ((-1 < iVar1) && (iVar1 = connect(param_1,param_2,param_3), -1 < iVar1)) {
      return param_1;
    }
    FUN_0001fa50(0);
    if (bVar2) {
      FUN_0001f944(0,DAT_00020c94 /* "tcp_connect" */,DAT_00020c98 /* "net.c" */,0x61,DAT_00020c9c /* "close %d" */,param_1);
      close(param_1);
    }
  }
  return -1;
}


