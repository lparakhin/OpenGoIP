/* 000252f8 FUN_000252f8 */

ssize_t FUN_000252f8(int param_1,void *param_2,size_t param_3)

{
  bool bVar1;
  ssize_t sVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_418 [1024];
  
  memset(auStack_418,0,0x400);
  if (*(int *)(param_1 + 0x110) == 0) {
    sVar2 = 0;
  }
  else {
    memcpy(auStack_418,param_2,param_3);
    auStack_418[param_3] = 10;
    auStack_418[param_3 + 1] = 0;
    iVar5 = 0;
    do {
      iVar4 = *(int *)(param_1 + 0x110);
      sVar2 = sendto(*(int *)(iVar4 + 0x88),auStack_418,param_3 + 1,0x40,(sockaddr *)(iVar4 + 4),
                     *(socklen_t *)(iVar4 + 0x84));
      if (-1 < sVar2) {
        return sVar2;
      }
      piVar3 = __errno_location();
    } while ((*piVar3 == 0xb) && (bVar1 = iVar5 < 5, iVar5 = iVar5 + 1, bVar1));
    sVar2 = -1;
  }
  return sVar2;
}


