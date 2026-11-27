/* 0000e080 FUN_0000e080 */

int FUN_0000e080(int param_1,sockaddr *param_2,socklen_t param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_1c [2];
  
  iVar2 = FUN_00010144(param_2,param_3);
  if ((iVar2 != 0) && (param_2->sa_family == 2)) {
    local_1c[0] = 1;
    bVar1 = param_1 < 1;
    if ((param_1 < 1) && (param_1 = socket(2,(uint)bVar1,6), param_1 < 0)) {
      FUN_0000dc40(0,DAT_0000e174 /* "tcp_bind" */,DAT_0000e178 /* "net.c" */,0x74);
    }
    else {
      iVar2 = setsockopt(param_1,1,2,local_1c,4);
      if (iVar2 < 0) {
        uVar3 = 0x7c;
      }
      else {
        iVar2 = bind(param_1,param_2,param_3);
        if (-1 < iVar2) {
          return param_1;
        }
        uVar3 = 0x81;
      }
      FUN_0000dc40(0,DAT_0000e174 /* "tcp_bind" */,DAT_0000e178 /* "net.c" */,uVar3);
      if (bVar1 != 0) {
        close(param_1);
      }
    }
  }
  return -1;
}


