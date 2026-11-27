/* 00011668 FUN_00011668 */

int FUN_00011668(int param_1,sockaddr *param_2,socklen_t param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  
  iVar2 = FUN_00013b0c(param_2,param_3);
  if ((iVar2 != 0) && (param_2->sa_family == 2)) {
    if (param_1 < 1) {
      param_1 = socket(2,1,6);
      if (param_1 < 0) {
        FUN_000106c0(0,DAT_00011784 /* "tcp_connect" */,DAT_00011788 /* "net.c" */,0x48);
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
    FUN_000106c0(0,DAT_00011784 /* "tcp_connect" */,DAT_00011788 /* "net.c" */,uVar3);
    if (bVar1) {
      FUN_000105b8(0,DAT_00011784 /* "tcp_connect" */,DAT_00011788 /* "net.c" */,0x61,DAT_0001178c /* "close %d" */,param_1);
      close(param_1);
    }
  }
  return -1;
}


