/* 0000a2dc FUN_0000a2dc */

undefined4 FUN_0000a2dc(int param_1)

{
  int __fd;
  int iVar1;
  char *pcVar2;
  void *pvVar3;
  size_t __n;
  ssize_t sVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char acStack_128 [256];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c [2];
  
  __fd = socket(2,1,6);
  if (__fd < 0) {
    uVar5 = 0x9c;
    uVar6 = DAT_0000a4e0 /* "cannot create socket: %m\n" */;
  }
  else {
    local_20 = 0x1e;
    local_28 = 3;
    local_1c[0] = 1;
    local_24 = 5;
    setsockopt(__fd,1,9,local_1c,4);
    setsockopt(__fd,6,4,&local_20,4);
    setsockopt(__fd,6,5,&local_24,4);
    setsockopt(__fd,6,6,&local_28,4);
    iVar1 = connect(__fd,(sockaddr *)(param_1 + 4),0x10);
    if (iVar1 < 0) {
      close(__fd);
      pcVar2 = inet_ntoa((in_addr)*(in_addr_t *)(param_1 + 8));
      FUN_0000cae0(0,DAT_0000a4e4 /* "radmc_reconnect" */,DAT_0000a4e8 /* "radmc.c" */,0xac,DAT_0000a4ec /* "cannot connect to %s:%d: %m\n" */,pcVar2,
                   *(ushort *)(param_1 + 6) << 8 | *(ushort *)(param_1 + 6) >> 8);
      goto LAB_0000a3f8;
    }
    *(int *)(param_1 + 0x34) = __fd;
    pvVar3 = malloc(DAT_0000a4f0);
    *(void **)(param_1 + 0x30) = pvVar3;
    if (pvVar3 == (void *)0x0) goto LAB_0000a3f8;
    FUN_0000eafc(pvVar3,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28));
    pcVar2 = DAT_0000a4f4 /* "RADMIN: %s\n" */;
    if (*(int *)(param_1 + 0x38) == 0) {
      pcVar2 = DAT_0000a4f8 /* "TELNET: %s\n" */;
    }
    __n = sprintf(acStack_128,pcVar2,*(undefined4 *)(param_1 + 0x2c));
    FUN_0000f354(*(undefined4 *)(param_1 + 0x30),acStack_128,__n);
    sVar4 = send(*(int *)(param_1 + 0x34),acStack_128,__n,0);
    if (-1 < sVar4) {
      FUN_0000b2b0(__fd,1,param_1,DAT_0000a500);
      if (*(int *)(param_1 + 0x3c) != 0) {
        thunk_FUN_0001013c();
        FUN_000103e4(*(undefined4 *)(param_1 + 0x3c),0xffffffff);
      }
      return 0;
    }
    FUN_0000a0cc(param_1);
    uVar5 = 0xc6;
    uVar6 = DAT_0000a4fc /* "send error: %m, exit!!!!\n" */;
  }
  FUN_0000cae0(0,DAT_0000a4e4 /* "radmc_reconnect" */,DAT_0000a4e8 /* "radmc.c" */,uVar5,uVar6);
LAB_0000a3f8:
  sleep(10);
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


