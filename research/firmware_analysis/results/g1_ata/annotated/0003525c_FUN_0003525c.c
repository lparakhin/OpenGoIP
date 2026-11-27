/* 0003525c FUN_0003525c */

void FUN_0003525c(undefined4 param_1,uint param_2,int param_3)

{
  bool bVar1;
  ssize_t sVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  size_t __n;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  socklen_t local_1bb0;
  undefined1 auStack_1bac [32];
  undefined1 auStack_1b8c [3000];
  char acStack_fd4 [3];
  char acStack_fd1 [3997];
  sockaddr sStack_34;
  
  if ((param_2 & 1) == 0) {
LAB_000354c4:
    if ((param_2 & 8) == 0) {
      return;
    }
    FUN_0003e674(param_3);
    uVar10 = 0x9d;
  }
  else {
    memset(acStack_fd4,0,4000);
    memset(&sStack_34,0,0x10);
    local_1bb0 = 0x10;
    iVar4 = 0;
    do {
      sVar2 = recvfrom(param_3,acStack_fd4,4000,0,&sStack_34,&local_1bb0);
      if (-1 < sVar2) {
        iVar4 = strncmp(acStack_fd4,DAT_00035500 /* "SMS" */,3);
        if (iVar4 != 0) goto LAB_000354c4;
        memset(auStack_1b8c,0,DAT_00035504);
        memset(auStack_1bac,0,0x20);
        iVar4 = atoi(acStack_fd1);
        pcVar5 = strchr(acStack_fd4,0x20);
        if (pcVar5 == (char *)0x0) {
          return;
        }
        iVar6 = atoi(pcVar5 + 1);
        pcVar5 = strchr(pcVar5 + 1,0x20);
        if (pcVar5 == (char *)0x0) {
          return;
        }
        sscanf(pcVar5 + 1,DAT_00035508,auStack_1bac);
        pcVar5 = strchr(pcVar5 + 1,0x20);
        if (pcVar5 == (char *)0x0) {
          return;
        }
        iVar7 = atoi(pcVar5 + 1);
        pcVar5 = strchr(pcVar5 + 1,0x20);
        if (pcVar5 == (char *)0x0) {
          return;
        }
        __n = atoi(pcVar5 + 1);
        pcVar5 = strchr(pcVar5 + 1,0x20);
        if (pcVar5 == (char *)0x0) {
          return;
        }
        iVar8 = atoi(pcVar5 + 1);
        pcVar5 = strchr(pcVar5 + 1,0x20);
        memcpy(auStack_1b8c,pcVar5 + 1,__n);
        iVar4 = FUN_0001ac10(iVar4 + -1);
        if (iVar4 != 0) {
          iVar9 = *(int *)(iVar4 + 0x5c4);
          *(int *)(iVar9 + 400) = iVar6;
          iVar7 = FUN_0000aa70(iVar9,auStack_1bac,auStack_1b8c,__n,iVar7,iVar8);
          if (-1 < iVar7) {
            FUN_00035074(iVar6,0,0,0);
            *(undefined1 *)(*(int *)(iVar4 + 0x5c4) + 0x18c) = 2;
            goto LAB_000354c4;
          }
        }
        FUN_00035074(iVar6,2,500,0);
        goto LAB_000354c4;
      }
      piVar3 = __errno_location();
    } while ((*piVar3 == 0xb) && (bVar1 = iVar4 < 5, iVar4 = iVar4 + 1, bVar1));
    uVar10 = 0x68;
  }
  FUN_0003e2f0(0,DAT_000354f8 /* "smsc_callback" */,DAT_000354fc /* "smsc.c" */,uVar10);
  return;
}


