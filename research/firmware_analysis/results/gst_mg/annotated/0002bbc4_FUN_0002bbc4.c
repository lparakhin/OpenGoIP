/* 0002bbc4 FUN_0002bbc4 */

ssize_t FUN_0002bbc4(int *param_1)

{
  ushort uVar1;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  FILE *pFVar5;
  undefined1 auStack_bdc [2048];
  undefined1 auStack_3dc [32];
  uint local_3bc;
  sockaddr sStack_24;
  socklen_t local_14;
  
  local_14 = 0x10;
  if (*param_1 == -1) {
    pFVar5 = (FILE *)*DAT_0002bd28;
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    fprintf(pFVar5,DAT_0002bd30 /* "%s:%s():%d : %s\n" */,DAT_0002bd34 /* "stunlib.c" */,DAT_0002bd38 /* "recv_bindingresp" */,0x14c,pcVar4);
    sVar2 = -1;
  }
  else {
    sVar2 = recvfrom(*param_1,auStack_bdc,0x800,0,&sStack_24,&local_14);
    if (sVar2 + 1 < 0x801) {
      FUN_0002a74c(auStack_bdc,sVar2,auStack_3dc,1);
      if (*(ushort *)(&stack0xfffffff0 + DAT_0002bd1c) == DAT_0002bd20) {
        uVar1 = *(ushort *)(&stack0xfffffff0 + DAT_0002bd24);
        *(undefined2 *)(param_1 + 7) = 2;
        param_1[8] = (local_3bc ^ (local_3bc >> 0x10 | local_3bc << 0x10)) >> 8 & 0xffff00ff ^
                     (local_3bc >> 8 | local_3bc << 0x18);
        *(ushort *)((int)param_1 + 0x1e) = uVar1 << 8 | uVar1 >> 8;
      }
      else {
        sVar2 = 0;
      }
    }
    else {
      sVar2 = -1;
      pFVar5 = (FILE *)*DAT_0002bd28;
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      fprintf(pFVar5,DAT_0002bd30 /* "%s:%s():%d : %s\n" */,DAT_0002bd34 /* "stunlib.c" */,DAT_0002bd38 /* "recv_bindingresp" */,DAT_0002bd2c,pcVar4);
    }
  }
  return sVar2;
}


