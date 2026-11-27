/* 000474c0 FUN_000474c0 */

void FUN_000474c0(undefined4 param_1,uint param_2,int param_3)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  size_t __n;
  int iVar6;
  char extraout_r3;
  char cVar7;
  undefined4 uVar8;
  int iVar9;
  char acStack_1bb4 [4000];
  undefined1 auStack_c14 [3000];
  undefined1 auStack_5c [32];
  sockaddr sStack_3c;
  socklen_t local_2c [2];
  
  if ((param_2 & 1) != 0) {
    memset(&sStack_3c,0,0x10);
    local_2c[0] = 0x10;
    iVar9 = 0;
    while (sVar1 = recvfrom(param_3,acStack_1bb4,4000,0,&sStack_3c,local_2c), sVar1 < 0) {
      piVar2 = __errno_location();
      if ((*piVar2 != 0xb) || (iVar9 == 5)) {
        uVar8 = 0x6e;
        goto LAB_0004774c;
      }
      iVar9 = iVar9 + 1;
    }
    cVar7 = extraout_r3;
    if (sVar1 < 4000) {
      cVar7 = '\0';
    }
    if (sVar1 < 4000) {
      acStack_1bb4[sVar1] = cVar7;
    }
    iVar9 = strncmp(acStack_1bb4,DAT_00047764 /* "SMS" */,3);
    if (iVar9 == 0) {
      memset(auStack_c14,0,DAT_00047768);
      memset(auStack_5c,0,0x20);
      iVar9 = atoi(acStack_1bb4 + 3);
      pcVar3 = strchr(acStack_1bb4,0x20);
      if (pcVar3 == (char *)0x0) {
        return;
      }
      iVar4 = atoi(pcVar3 + 1);
      pcVar3 = strchr(pcVar3 + 1,0x20);
      if (pcVar3 == (char *)0x0) {
        return;
      }
      sscanf(pcVar3 + 1,DAT_0004776c,auStack_5c);
      pcVar3 = strchr(pcVar3 + 1,0x20);
      if (pcVar3 == (char *)0x0) {
        return;
      }
      iVar5 = atoi(pcVar3 + 1);
      pcVar3 = strchr(pcVar3 + 1,0x20);
      if (pcVar3 == (char *)0x0) {
        return;
      }
      __n = atoi(pcVar3 + 1);
      pcVar3 = strchr(pcVar3 + 1,0x20);
      if (pcVar3 == (char *)0x0) {
        return;
      }
      iVar6 = atoi(pcVar3 + 1);
      pcVar3 = strchr(pcVar3 + 1,0x20);
      memcpy(auStack_c14,pcVar3 + 1,__n);
      iVar9 = FUN_00022d38(iVar9 + -1);
      if (iVar9 != 0) {
        *(int *)(*(int *)(iVar9 + 0x60c) + 0x198) = iVar4;
        iVar5 = FUN_0000aa80(*(undefined4 *)(iVar9 + 0x60c),auStack_5c,auStack_c14,__n,iVar5,iVar6);
        if (-1 < iVar5) {
          FUN_0004745c(iVar4,0,0,0);
          *(undefined1 *)(*(int *)(iVar9 + 0x60c) + 0x194) = 2;
          goto LAB_0004772c;
        }
      }
      FUN_0004745c(iVar4,2,500,0);
    }
  }
LAB_0004772c:
  if ((param_2 & 8) != 0) {
    FUN_00052534(param_3);
    uVar8 = 0xa4;
LAB_0004774c:
    FUN_000521e4(0,DAT_0004775c /* "smsc_callback" */,DAT_00047760 /* "smsc.c" */,uVar8);
  }
  return;
}


