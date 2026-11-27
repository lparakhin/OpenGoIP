/* 000196f0 udp_connect */

int udp_connect(int param_1,sockaddr *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = false;
  iVar2 = is_valid_addr(param_2,param_3);
  if ((iVar2 == 0) ||
     (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) != (undefined1  [16])0x2)) {
    return -1;
  }
  if (param_1 < 1) {
    param_1 = socket(2,2,0x11);
    if (param_1 < 0) {
      logsyserr(0,DAT_000197b8 /* udp_connect */,DAT_000197bc /* net.c */,0xbb);
      return -1;
    }
    bVar1 = true;
  }
  iVar2 = connect(param_1,param_2,0x10);
  if (-1 < iVar2) {
    return param_1;
  }
  logsyserr(0,DAT_000197b8 /* udp_connect */,DAT_000197bc /* net.c */,0xc2);
  if (bVar1) {
    close(param_1);
  }
  return -1;
}


