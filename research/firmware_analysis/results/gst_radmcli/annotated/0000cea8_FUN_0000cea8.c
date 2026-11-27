/* 0000cea8 FUN_0000cea8 */

int FUN_0000cea8(int param_1,sockaddr *param_2,socklen_t param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  
  iVar2 = FUN_0000f968(param_2,param_3);
  if ((iVar2 != 0) && (param_2->sa_family == 2)) {
    if (param_1 < 1) {
      param_1 = socket(2,1,6);
      if (param_1 < 0) {
        FUN_0000cb90(0,DAT_0000cfc4 /* "tcp_connect" */,DAT_0000cfc8 /* "net.c" */,0x48);
        return -1;
      }
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    local_1c = 5;
    local_20 = 1;
    iVar2 = setsockopt(param_1,1,0xd,&local_20,8);
    if (iVar2 < 0) {
      uVar3 = 0x50;
    }
    else {
      iVar2 = connect(param_1,param_2,param_3);
      if (-1 < iVar2) {
        return param_1;
      }
      uVar3 = 0x55;
    }
    FUN_0000cb90(0,DAT_0000cfc4 /* "tcp_connect" */,DAT_0000cfc8 /* "net.c" */,uVar3);
    if (bVar1) {
      FUN_0000cae0(0,DAT_0000cfc4 /* "tcp_connect" */,DAT_0000cfc8 /* "net.c" */,0x61,DAT_0000cfcc /* "close %d" */,param_1);
      close(param_1);
    }
  }
  return -1;
}


