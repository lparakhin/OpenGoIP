/* 00016328 FUN_00016328 */

void * FUN_00016328(void)

{
  uint uVar1;
  int __fd;
  int iVar2;
  void *__s;
  undefined4 uVar3;
  int iVar4;
  int __fd_00;
  sockaddr local_30;
  
  __fd_00 = 0;
  iVar4 = 9;
  do {
    uVar1 = rand();
    uVar1 = uVar1 & 0xffff;
    if (uVar1 < 5000) {
      uVar1 = uVar1 + 5000 & 0xffff;
    }
    __fd = socket(2,2,0x11);
    local_30.sa_data[1] = (byte)uVar1 & 0xfe;
    if (__fd < 0) goto LAB_0001653c;
    local_30.sa_family._0_1_ = 2;
    local_30.sa_family._1_1_ = 0;
    local_30.sa_data[2] = '\0';
    local_30.sa_data[3] = '\0';
    local_30.sa_data[4] = '\0';
    local_30.sa_data[5] = '\0';
    local_30.sa_data[0] = (char)((uVar1 & 0xfffffffe) >> 8);
    iVar2 = bind(__fd,&local_30,0x10);
    if (-1 < iVar2) {
      __fd_00 = socket(2,2,0x11);
      iVar2 = ((uVar1 & 0xfffffffe) + 1) * 0x10000;
      if (-1 < __fd_00) {
        local_30.sa_data[0] = (char)((uint)iVar2 >> 0x18);
        local_30.sa_family._0_1_ = 2;
        local_30.sa_data[2] = '\0';
        local_30.sa_data[3] = '\0';
        local_30.sa_data[4] = '\0';
        local_30.sa_data[5] = '\0';
        local_30.sa_family._1_1_ = 0;
        local_30.sa_data[1] = (byte)((uint)iVar2 >> 0x10);
        iVar2 = bind(__fd_00,&local_30,0x10);
        if (iVar2 == 0) break;
        close(__fd_00);
      }
    }
    iVar4 = iVar4 + -1;
    close(__fd);
  } while (iVar4 != -1);
  if (iVar4 < 1) {
LAB_0001653c:
    __s = (void *)0x0;
  }
  else {
    __s = malloc(0x89c);
    if (__s == (void *)0x0) {
      close(__fd);
      close(__fd_00);
    }
    else {
      iVar4 = (int)__s + 0x24;
      iVar2 = (int)__s + 0x460;
      memset(__s,0,0x89c);
      FUN_0001e8c0(iVar4);
      FUN_0001e8c0(iVar2);
      *(int *)((int)__s + 0x24) = __fd;
      *(int *)((int)__s + 0x460) = __fd_00;
      FUN_000160e8(iVar4);
      FUN_000160e8(iVar2);
      uVar3 = FUN_0001fc38(30000,iVar4,DAT_00016544,DAT_00016548 /* "send_bindingreq" */);
      *(undefined4 *)((int)__s + 4) = uVar3;
      FUN_0001fc90(uVar3,0xffffffff);
      uVar3 = FUN_0001fc38(30000,iVar2,DAT_00016544,DAT_00016548 /* "send_bindingreq" */);
      *(undefined4 *)((int)__s + 8) = uVar3;
      FUN_0001fc90(uVar3,0xffffffff);
      fprintf((FILE *)*DAT_0001654c,DAT_00016550 /* "%s:%d  create rtpsock:%d rtcpsock:%d \n" */,DAT_00016554 /* "rtpstun_session_create" */,0x6b5,__fd,__fd_00);
    }
  }
  return __s;
}


