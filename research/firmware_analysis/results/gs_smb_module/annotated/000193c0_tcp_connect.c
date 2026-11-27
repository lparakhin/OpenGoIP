/* 000193c0 tcp_connect */

int tcp_connect(int param_1,sockaddr *param_2,socklen_t param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_28;
  undefined4 local_24;
  
  bVar1 = false;
  iVar2 = is_valid_addr(param_2,param_3);
  if ((iVar2 != 0) &&
     (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) == (undefined1  [16])0x2)) {
    if (param_1 < 1) {
      param_1 = socket(2,1,6);
      if (param_1 < 0) {
        logsyserr(0,DAT_000194a0 /* tcp_connect */,DAT_000194a4 /* net.c */,0x48);
        return -1;
      }
      bVar1 = true;
    }
    local_28 = 1;
    local_24 = 5;
    iVar2 = setsockopt(param_1,1,0xd,&local_28,8);
    if (iVar2 < 0) {
      uVar5 = 0x50;
      uVar3 = DAT_000194a0 /* tcp_connect */;
      uVar4 = DAT_000194a4 /* net.c */;
    }
    else {
      iVar2 = connect(param_1,param_2,param_3);
      if (-1 < iVar2) {
        return param_1;
      }
      uVar5 = 0x55;
      uVar3 = DAT_000194f4 /* tcp_connect */;
      uVar4 = DAT_000194f8 /* net.c */;
    }
    logsyserr(0,uVar3,uVar4,uVar5);
    if (bVar1) {
      dlog(0,DAT_000194f4 /* tcp_connect */,DAT_000194f8 /* net.c */,0x61,DAT_000194fc /* close %d */,param_1);
      close(param_1);
    }
  }
  return -1;
}


