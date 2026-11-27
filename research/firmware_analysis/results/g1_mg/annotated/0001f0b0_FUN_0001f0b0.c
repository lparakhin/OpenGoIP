/* 0001f0b0 FUN_0001f0b0 */

ssize_t FUN_0001f0b0(int param_1)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  ssize_t sVar4;
  socklen_t local_be0;
  uint local_bdc [24];
  undefined1 auStack_b7c [264];
  undefined1 auStack_a74 [592];
  undefined1 auStack_824 [2048];
  sockaddr sStack_24;
  
  local_be0 = 0x10;
  if (*(int *)(param_1 + 4) == -1) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    fprintf((FILE *)*DAT_0001f200,DAT_0001f204 /* "%s:%s():%d : %s\n" */,DAT_0001f20c /* "stunlib.c" */,DAT_0001f208 /* "recv_shsresp" */,0x173,pcVar3);
    sVar4 = -1;
  }
  else {
    sVar1 = recvfrom(*(int *)(param_1 + 4),auStack_824,0x800,0,&sStack_24,&local_be0);
    if (sVar1 + 1 < 0x801) {
      FUN_0001db1c(auStack_824,sVar1,local_bdc);
      sVar4 = 0;
      if ((local_bdc[0] & 0xffff) == 0x102) {
        memcpy((void *)(param_1 + 0x234),auStack_b7c,0x100);
        memcpy((void *)(param_1 + 0x338),auStack_a74,0x100);
        sVar4 = sVar1;
      }
    }
    else {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      fprintf((FILE *)*DAT_0001f200,DAT_0001f204 /* "%s:%s():%d : %s\n" */,DAT_0001f20c /* "stunlib.c" */,DAT_0001f208 /* "recv_shsresp" */,0x17e,pcVar3);
      sVar4 = -1;
    }
  }
  return sVar4;
}


