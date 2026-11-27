/* 0004422c FUN_0004422c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0004422c(int *param_1,uint param_2,int param_3)

{
  bool bVar1;
  ssize_t sVar2;
  int *piVar3;
  int iVar4;
  int *__s;
  socklen_t local_a48;
  undefined1 auStack_a44 [2596];
  void *pvStack_20;
  
  if ((param_2 & 1) != 0) {
    __s = param_1 + 3;
    memset(auStack_a44,0,DAT_00044334);
    local_a48 = 0x80;
    memset(__s,0,0x200);
    iVar4 = 0;
    do {
      sVar2 = recvfrom(param_3,__s,0x200,0,(sockaddr *)(param_1 + 0x85),&local_a48);
      param_1[2] = sVar2;
      if (-1 < sVar2) {
        *param_1 = param_3;
        param_1[1] = (int)__s;
        param_1[0x89] = local_a48;
        if (sVar2 < 1) {
          return;
        }
        iVar4 = FUN_000438a0(param_1,auStack_a44);
        if (iVar4 < 1) {
          return;
        }
        FUN_00043c80(param_1,auStack_a44);
        if (pvStack_20 == (void *)0x0) {
          return;
        }
        free(pvStack_20);
        return;
      }
      piVar3 = __errno_location();
    } while ((*piVar3 == 0xb) && (bVar1 = iVar4 < 5, iVar4 = iVar4 + 1, bVar1));
    FUN_0003e2f0(0,_UNK_00044338,_UNK_0004433c,0xf7);
  }
  return;
}


