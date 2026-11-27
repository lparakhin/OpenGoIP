/* 0000d68c FUN_0000d68c */

int FUN_0000d68c(int param_1,sockaddr *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = FUN_0000f59c(param_2,param_3);
  if ((iVar2 != 0) && (param_2->sa_family == 2)) {
    if (param_1 < 1) {
      param_1 = socket(2,2,0x11);
      if (param_1 < 0) {
        FUN_0000d098(0,DAT_0000d73c /* "udp_connect" */,DAT_0000d740 /* "net.c" */,0xbb);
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
    FUN_0000d098(0,DAT_0000d73c /* "udp_connect" */,DAT_0000d740 /* "net.c" */,0xc2);
    if (bVar1) {
      close(param_1);
    }
  }
  return -1;
}


