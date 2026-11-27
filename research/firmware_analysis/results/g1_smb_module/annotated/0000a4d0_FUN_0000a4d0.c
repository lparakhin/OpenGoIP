/* 0000a4d0 FUN_0000a4d0 */

ssize_t FUN_0000a4d0(int param_1,void *param_2,size_t param_3)

{
  bool bVar1;
  ssize_t sVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_414 [1024];
  
  if (999 < (int)param_3) {
    param_3 = 1000;
  }
  memcpy(auStack_414,param_2,param_3);
  auStack_414[param_3] = 10;
  auStack_414[param_3 + 1] = 0;
  iVar5 = 0;
  do {
    iVar4 = *(int *)(param_1 + 0x88c);
    sVar2 = sendto(*(int *)(iVar4 + 0x88),auStack_414,param_3 + 1,0x40,(sockaddr *)(iVar4 + 4),
                   *(socklen_t *)(iVar4 + 0x84));
    if (-1 < sVar2) {
      return sVar2;
    }
    piVar3 = __errno_location();
  } while ((*piVar3 == 0xb) && (bVar1 = iVar5 < 5, iVar5 = iVar5 + 1, bVar1));
  FUN_000117ec(0,DAT_0000a58c /* "unix_write" */,DAT_0000a590 /* "callback.c" */,DAT_0000a594);
  return -1;
}


