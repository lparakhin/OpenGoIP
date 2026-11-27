/* 00019620 tcp_listen */

int tcp_listen(undefined4 param_1,uint *param_2,undefined4 param_3)

{
  int __fd;
  int iVar1;
  undefined4 uVar2;
  undefined4 local_24;
  undefined4 local_20;
  
  __fd = tcp_bind();
  if (((-1 < __fd) && (iVar1 = is_valid_addr(param_2,param_3), iVar1 != 0)) &&
     ((*param_2 & 0xffff) == 2)) {
    local_24 = 1;
    local_20 = 5;
    iVar1 = setsockopt(__fd,1,0xd,&local_24,8);
    if (iVar1 < 0) {
      uVar2 = 0x9e;
    }
    else {
      iVar1 = listen(__fd,8);
      if (-1 < iVar1) {
        return __fd;
      }
      uVar2 = 0xa3;
    }
    logsyserr(0,DAT_000196e0 /* tcp_listen */,DAT_000196e4 /* net.c */,uVar2);
  }
  return -1;
}


