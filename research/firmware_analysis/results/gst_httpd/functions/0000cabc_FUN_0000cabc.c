/* 0000cabc FUN_0000cabc */

ssize_t FUN_0000cabc(size_t param_1)

{
  int *piVar1;
  void *pvVar2;
  ssize_t sVar3;
  sockaddr asStack_84 [7];
  socklen_t local_14 [2];
  
  pvVar2 = DAT_0000cb34;
  piVar1 = DAT_0000cb30;
  local_14[0] = 0x6e;
  if (*DAT_0000cb30 < 0) {
    sVar3 = -1;
  }
  else {
    sVar3 = recvfrom(*DAT_0000cb30,DAT_0000cb34,param_1,0x100,asStack_84,local_14);
    if (sVar3 < 0) {
      close(*piVar1);
      *piVar1 = -1;
      sVar3 = 0;
    }
    else {
      *(undefined1 *)((int)pvVar2 + sVar3) = 0;
    }
  }
  return sVar3;
}


