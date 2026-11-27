/* 00039948 report_call_forward_state */

undefined4 report_call_forward_state(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  size_t __n;
  ssize_t sVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char acStack_144 [200];
  char local_7c [100];
  
  iVar9 = 0;
  iVar8 = *(int *)(param_1 + 0x154);
  memset(local_7c,0,100);
  iVar7 = 0;
  if (param_2 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar10 = *(byte *)(param_2 + 7) - 0x30;
    pcVar3 = (char *)(param_2 + 7);
    if (iVar10 != 0) {
      do {
        cVar1 = *pcVar3;
        pcVar4 = pcVar3 + 1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != ',');
      do {
        pcVar3 = pcVar4;
        pcVar4 = pcVar3 + 1;
      } while (*pcVar3 != ',');
      pcVar3 = pcVar3 + 2;
      cVar1 = *pcVar3;
      while (cVar1 != '\"') {
        local_7c[iVar7] = cVar1;
        iVar7 = iVar7 + 1;
        pcVar3 = pcVar3 + 1;
        cVar1 = *pcVar3;
      }
      if (**(int **)(iVar8 + 0x50) == 2) {
        do {
          cVar1 = *pcVar3;
          pcVar4 = pcVar3 + 1;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != ',');
        do {
          cVar1 = *pcVar4;
          pcVar3 = pcVar4 + 1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != ',');
        do {
          cVar1 = *pcVar3;
          pcVar4 = pcVar3 + 1;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != ',');
        do {
          pcVar3 = pcVar4;
          pcVar4 = pcVar3 + 1;
        } while (*pcVar3 != ',');
        iVar9 = atoi(pcVar3 + 2);
      }
    }
    if ((iVar8 != 0) && (*(int *)(*(int *)(iVar8 + 0x50) + 0x5f4) != 0)) {
      sprintf(acStack_144,DAT_00039ae4 /* CFSTATE %d %d %s %d */,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 4),iVar10,local_7c,
              iVar9);
      __n = strlen(acStack_144);
      sVar5 = sendto(*(int *)(iVar8 + 4),acStack_144,__n,0x40,
                     (sockaddr *)(*(int *)(iVar8 + 0x50) + 0x5f8),0x10);
      if (sVar5 < 0) {
        piVar6 = __errno_location();
        pcVar3 = strerror(*piVar6);
        __debug_log(4,DAT_00039aec /* report_call_forward_state */,DAT_00039af0 /* netsrv_atcmd.c */,0x23c,DAT_00039ae8 /* sendto error:%s */,pcVar3);
      }
      *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x5f4) = 0;
    }
    **(undefined4 **)(iVar8 + 0x50) = 0;
    uVar2 = 0;
  }
  return uVar2;
}


