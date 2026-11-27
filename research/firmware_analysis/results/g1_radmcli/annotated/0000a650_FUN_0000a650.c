/* 0000a650 FUN_0000a650 */

undefined4 FUN_0000a650(int param_1)

{
  int __fd;
  int iVar1;
  char *pcVar2;
  void *pvVar3;
  size_t __n;
  ssize_t sVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  char acStack_114 [256];
  
  __fd = socket(2,1,6);
  if (__fd < 0) {
    uVar5 = 0x9c;
    uVar6 = DAT_0000a864 /* "cannot create socket: %m\n" */;
  }
  else {
    local_11c = 0x1e;
    local_124 = 3;
    local_118 = 1;
    local_120 = 5;
    setsockopt(__fd,1,9,&local_118,4);
    setsockopt(__fd,6,4,&local_11c,4);
    setsockopt(__fd,6,5,&local_120,4);
    setsockopt(__fd,6,6,&local_124,4);
    iVar1 = connect(__fd,(sockaddr *)(param_1 + 4),0x10);
    if (iVar1 < 0) {
      close(__fd);
      pcVar2 = inet_ntoa((in_addr)*(in_addr_t *)(param_1 + 8));
      FUN_0000d3ac(0,DAT_0000a85c /* "radmc_reconnect" */,DAT_0000a860 /* "radmc.c" */,0xac,DAT_0000a868 /* "cannot connect to %s:%d: %m\n" */,pcVar2,
                   (*(uint *)(param_1 + 4) & 0xffff0000) >> 8 & 0xff00 |
                   *(uint *)(param_1 + 4) >> 0x18);
      goto LAB_0000a810;
    }
    *(int *)(param_1 + 0x34) = __fd;
    pvVar3 = malloc(DAT_0000a86c);
    *(void **)(param_1 + 0x30) = pvVar3;
    if (pvVar3 == (void *)0x0) goto LAB_0000a810;
    FUN_0000f5a4(pvVar3,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28));
    pcVar2 = DAT_0000a870 /* "RADMIN: %s\n" */;
    if (*(int *)(param_1 + 0x38) == 0) {
      pcVar2 = DAT_0000a874 /* "TELNET: %s\n" */;
    }
    __n = sprintf(acStack_114,pcVar2,*(undefined4 *)(param_1 + 0x2c));
    FUN_0000fe04(*(undefined4 *)(param_1 + 0x30),acStack_114,__n);
    sVar4 = send(*(int *)(param_1 + 0x34),acStack_114,__n,0);
    if (-1 < sVar4) {
      FUN_0000adb8(__fd,1,param_1,DAT_0000a87c);
      if (*(int *)(param_1 + 0x3c) != 0) {
        thunk_FUN_00010d34();
        FUN_00010f80(*(undefined4 *)(param_1 + 0x3c),0xffffffff);
      }
      return 0;
    }
    FUN_0000a34c(param_1);
    uVar5 = 0xc6;
    uVar6 = DAT_0000a878 /* "send error: %m, exit!!!!\n" */;
  }
  FUN_0000d3ac(0,DAT_0000a85c /* "radmc_reconnect" */,DAT_0000a860 /* "radmc.c" */,uVar5,uVar6);
LAB_0000a810:
  sleep(10);
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


