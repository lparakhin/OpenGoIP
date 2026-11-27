/* 000108dc FUN_000108dc */

ssize_t FUN_000108dc(size_t param_1)

{
  int *piVar1;
  ssize_t sVar2;
  sockaddr asStack_84 [7];
  socklen_t local_14 [2];
  
  piVar1 = DAT_0001095c;
  local_14[0] = 0x6e;
  if (*DAT_0001095c < 0) {
    sVar2 = -1;
  }
  else {
    memset(DAT_00010960,0,param_1);
    sVar2 = recvfrom(*piVar1,DAT_00010960,param_1,0x100,asStack_84,local_14);
    if (sVar2 < 0) {
      close(*piVar1);
      *piVar1 = -1;
      sVar2 = 0;
    }
  }
  return sVar2;
}


