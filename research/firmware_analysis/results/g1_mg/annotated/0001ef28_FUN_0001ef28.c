/* 0001ef28 FUN_0001ef28 */

ssize_t FUN_0001ef28(int *param_1)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  ssize_t sVar4;
  socklen_t local_be0;
  uint local_bdc [8];
  uint uStack_bbc;
  undefined1 auStack_824 [2048];
  sockaddr sStack_24;
  
  local_be0 = 0x10;
  if (*param_1 == -1) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    fprintf((FILE *)*DAT_0001f0a0,DAT_0001f0a4 /* "%s:%s():%d : %s\n" */,DAT_0001f0a8 /* "stunlib.c" */,DAT_0001f0ac /* "recv_bindingresp" */,0x14c,pcVar3);
    sVar4 = -1;
  }
  else {
    sVar1 = recvfrom(*param_1,auStack_824,0x800,0,&sStack_24,&local_be0);
    if (sVar1 + 1 < 0x801) {
      FUN_0001db1c(auStack_824,sVar1,local_bdc);
      sVar4 = 0;
      if ((local_bdc[0] & 0xffff) == 0x101) {
        *(undefined1 *)(param_1 + 7) = 2;
        *(undefined1 *)((int)param_1 + 0x1d) = 0;
        *(char *)((int)param_1 + 0x1f) = (char)(undefined2)local_bdc[7];
        param_1[8] = (uStack_bbc & 0xff0000) >> 8 | uStack_bbc >> 0x18 | (uStack_bbc & 0xff00) << 8
                     | uStack_bbc << 0x18;
        *(char *)((int)param_1 + 0x1e) = (char)((ushort)(undefined2)local_bdc[7] >> 8);
        sVar4 = sVar1;
      }
    }
    else {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      fprintf((FILE *)*DAT_0001f0a0,DAT_0001f0a4 /* "%s:%s():%d : %s\n" */,DAT_0001f0a8 /* "stunlib.c" */,DAT_0001f0ac /* "recv_bindingresp" */,0x157,pcVar3);
      sVar4 = -1;
    }
  }
  return sVar4;
}


