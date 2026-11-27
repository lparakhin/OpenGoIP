/* 0003e7e8 FUN_0003e7e8 */

int FUN_0003e7e8(int param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 local_1c;
  
  bVar2 = false;
  iVar1 = FUN_00040bac(param_2,param_3);
  if ((iVar1 != 0) &&
     (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) == (undefined1  [16])0x2)) {
    local_1c = 1;
    if (param_1 < 1) {
      param_1 = socket(2,1,6);
      bVar2 = -1 < param_1;
      if (!bVar2) {
        FUN_0003e2f0(bVar2,DAT_0003e8e8 /* "tcp_bind" */,DAT_0003e8ec /* "net.c" */,0x74);
        return -1;
      }
    }
    iVar1 = setsockopt(param_1,1,2,&local_1c,4);
    if ((-1 < iVar1) && (iVar1 = bind(param_1,param_2,param_3), -1 < iVar1)) {
      return param_1;
    }
    FUN_0003e2f0(0);
    if (bVar2) {
      close(param_1);
    }
  }
  return -1;
}


