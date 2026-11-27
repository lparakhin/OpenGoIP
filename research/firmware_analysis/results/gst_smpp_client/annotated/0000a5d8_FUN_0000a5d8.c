/* 0000a5d8 FUN_0000a5d8 */

undefined4 FUN_0000a5d8(int param_1)

{
  int *piVar1;
  int __fd;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24 [2];
  
  piVar5 = *(int **)(param_1 + 0xfdc);
  if (-1 < *piVar5) {
    close(*piVar5);
    *piVar5 = -1;
  }
  __fd = socket(2,1,6);
  piVar1 = DAT_0000a824;
  if (__fd < 0) {
    if (*DAT_0000a824 != 0) {
      FUN_0000dba4(0,DAT_0000a82c /* "smpp_client_connect" */,DAT_0000a830 /* "client.c" */,DAT_0000a834,DAT_0000a828 /* "cannot create socket: %m\n" */);
    }
  }
  else {
    local_28 = 0x1e;
    local_30 = 3;
    local_24[0] = 1;
    local_2c = 5;
    setsockopt(__fd,1,9,local_24,4);
    setsockopt(__fd,6,4,&local_28,4);
    setsockopt(__fd,6,5,&local_2c,4);
    setsockopt(__fd,6,6,&local_30,4);
    if (*piVar1 != 0) {
      FUN_0000dd24(0,DAT_0000a82c /* "smpp_client_connect" */,DAT_0000a830 /* "client.c" */,0x1ec);
    }
    iVar2 = connect(__fd,(sockaddr *)(piVar5 + 0x3ed),0x10);
    piVar1 = DAT_0000a824;
    if (-1 < iVar2) {
      if (*DAT_0000a824 != 0) {
        pcVar3 = inet_ntoa((in_addr)piVar5[0x3ee]);
        FUN_0000dba4(0,DAT_0000a82c /* "smpp_client_connect" */,DAT_0000a830 /* "client.c" */,DAT_0000a848,DAT_0000a844 /* "connect to %s:%d\n" */,pcVar3,
                     *(ushort *)((int)piVar5 + DAT_0000a83c) << 8 |
                     *(ushort *)((int)piVar5 + DAT_0000a83c) >> 8);
      }
      piVar5[1] = 9;
      piVar1 = DAT_0000a824;
      *piVar5 = __fd;
      if (*piVar1 != 0) {
        FUN_0000dd24(0,DAT_0000a82c /* "smpp_client_connect" */,DAT_0000a830 /* "client.c" */,DAT_0000a84c);
      }
      FUN_0000cd0c(__fd,1,piVar5,DAT_0000a850);
      FUN_0000a4dc(piVar5);
      FUN_000105ec(piVar5[0x3f2],0xffffffff);
      return 0;
    }
    close(__fd);
    if (*piVar1 != 0) {
      pcVar3 = inet_ntoa((in_addr)piVar5[0x3ee]);
      FUN_0000dba4(0,DAT_0000a82c /* "smpp_client_connect" */,DAT_0000a830 /* "client.c" */,DAT_0000a840,DAT_0000a838 /* "cannot connect to %s:%d\n" */,pcVar3,
                   *(ushort *)((int)piVar5 + DAT_0000a83c) << 8 |
                   *(ushort *)((int)piVar5 + DAT_0000a83c) >> 8);
    }
  }
  sleep(10);
  uVar4 = FUN_0000a5d8(param_1);
  return uVar4;
}


