/* 0002bd3c FUN_0002bd3c */

ssize_t FUN_0002bd3c(int param_1)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  FILE *pFVar4;
  undefined1 auStack_be4 [2048];
  undefined1 auStack_3e4 [96];
  undefined1 auStack_384 [264];
  undefined1 auStack_27c [592];
  sockaddr sStack_2c;
  socklen_t local_1c;
  ushort auStack_18 [2];
  
  local_1c = 0x10;
  if (*(int *)(param_1 + 4) == -1) {
    pFVar4 = (FILE *)*DAT_0002be94;
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    fprintf(pFVar4,DAT_0002be9c /* "%s:%s():%d : %s\n" */,DAT_0002bea0 /* "stunlib.c" */,DAT_0002bea4 /* "recv_shsresp" */,DAT_0002bea8,pcVar3);
    sVar1 = -1;
  }
  else {
    sVar1 = recvfrom(*(int *)(param_1 + 4),auStack_be4,0x800,0,&sStack_2c,&local_1c);
    if (sVar1 + 1 < 0x801) {
      FUN_0002a74c(auStack_be4,sVar1,auStack_3e4,1);
      if (*(ushort *)((int)auStack_18 + DAT_0002be8c) == DAT_0002be90) {
        memcpy((void *)(param_1 + 0x230),auStack_384,0x100);
        memcpy((void *)(param_1 + 0x332),auStack_27c,0x100);
      }
      else {
        sVar1 = 0;
      }
    }
    else {
      sVar1 = -1;
      pFVar4 = (FILE *)*DAT_0002be94;
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      fprintf(pFVar4,DAT_0002be9c /* "%s:%s():%d : %s\n" */,DAT_0002bea0 /* "stunlib.c" */,DAT_0002bea4 /* "recv_shsresp" */,DAT_0002be98,pcVar3);
    }
  }
  return sVar1;
}


