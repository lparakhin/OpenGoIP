/* 00011944 FUN_00011944 */

int FUN_00011944(int param_1,sockaddr *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = FUN_00013b0c(param_2,param_3);
  if ((iVar2 != 0) && (param_2->sa_family == 2)) {
    if (param_1 < 1) {
      param_1 = socket(2,2,0x11);
      if (param_1 < 0) {
        FUN_000106c0(0,DAT_000119f4 /* "udp_connect" */,DAT_000119f8 /* "net.c" */,0xbb);
        return -1;
      }
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    iVar2 = connect(param_1,param_2,0x10);
    if (-1 < iVar2) {
      return param_1;
    }
    FUN_000106c0(0,DAT_000119f4 /* "udp_connect" */,DAT_000119f8 /* "net.c" */,0xc2);
    if (bVar1) {
      close(param_1);
    }
  }
  return -1;
}


