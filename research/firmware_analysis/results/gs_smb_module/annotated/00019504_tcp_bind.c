/* 00019504 tcp_bind */

int tcp_bind(int param_1,sockaddr *param_2,socklen_t param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_28;
  
  bVar1 = false;
  iVar2 = is_valid_addr(param_2,param_3);
  if ((iVar2 != 0) &&
     (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) == (undefined1  [16])0x2)) {
    local_28 = 1;
    if (param_1 < 1) {
      param_1 = socket(2,1,6);
      if (param_1 < 0) {
        logsyserr(0,DAT_000195e0 /* tcp_bind */,DAT_000195e4 /* net.c */,0x74);
        return -1;
      }
      bVar1 = true;
    }
    iVar2 = setsockopt(param_1,1,2,&local_28,4);
    if (iVar2 < 0) {
      uVar5 = 0x7c;
      uVar3 = DAT_000195e0 /* tcp_bind */;
      uVar4 = DAT_000195e4 /* net.c */;
    }
    else {
      iVar2 = bind(param_1,param_2,param_3);
      if (-1 < iVar2) {
        return param_1;
      }
      uVar5 = 0x81;
      uVar3 = DAT_00019614 /* tcp_bind */;
      uVar4 = DAT_00019618 /* net.c */;
    }
    logsyserr(0,uVar3,uVar4,uVar5);
    if (bVar1) {
      close(param_1);
    }
  }
  return -1;
}


