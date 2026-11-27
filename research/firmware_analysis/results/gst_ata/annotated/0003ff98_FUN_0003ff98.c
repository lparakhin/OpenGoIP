/* 0003ff98 FUN_0003ff98 */

void FUN_0003ff98(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  size_t __n;
  ssize_t sVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  char acStack_13c [199];
  char cStack_75;
  char local_74 [100];
  
  iVar7 = *(int *)(param_1 + 0x160);
  memset(local_74,0,100);
  if (param_2 != 0) {
    iVar8 = *(byte *)(param_2 + 7) - 0x30;
    pcVar5 = (char *)(param_2 + 7);
    if (iVar8 == 0) {
      iVar2 = 0;
    }
    else {
      do {
        cVar1 = *pcVar5;
        pcVar6 = pcVar5 + 1;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != ',');
      do {
        pcVar5 = pcVar6;
        pcVar6 = pcVar5 + 1;
      } while (*pcVar5 != ',');
      pcVar6 = &cStack_75;
      pcVar5 = pcVar5 + 2;
      while( true ) {
        if (*pcVar5 == '\"') break;
        pcVar6 = pcVar6 + 1;
        *pcVar6 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      }
      if (**(int **)(iVar7 + 0x50) == 2) {
        do {
          cVar1 = *pcVar5;
          pcVar6 = pcVar5 + 1;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != ',');
        do {
          cVar1 = *pcVar6;
          pcVar5 = pcVar6 + 1;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != ',');
        do {
          cVar1 = *pcVar5;
          pcVar6 = pcVar5 + 1;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != ',');
        do {
          pcVar5 = pcVar6;
          pcVar6 = pcVar5 + 1;
        } while (*pcVar5 != ',');
        iVar2 = atoi(pcVar5 + 2);
      }
      else {
        iVar2 = 0;
      }
    }
    if ((iVar7 != 0) && (*(int *)(*(int *)(iVar7 + 0x50) + 0x5f4) != 0)) {
      sprintf(acStack_13c,DAT_00040120 /* "CFSTATE %d %d %s %d" */,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 4),iVar8,local_74,
              iVar2);
      __n = strlen(acStack_13c);
      sVar3 = sendto(*(int *)(iVar7 + 4),acStack_13c,__n,0x40,
                     (sockaddr *)(*(int *)(iVar7 + 0x50) + 0x5f8),0x10);
      if (sVar3 < 0) {
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        FUN_000520dc(0,DAT_00040128 /* "report_call_forward_state" */,DAT_0004012c /* "netsrv_atcmd.c" */,DAT_00040130,DAT_00040124 /* "sendto error:%s" */,pcVar5);
      }
      *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x5f4) = 0;
    }
    **(undefined4 **)(iVar7 + 0x50) = 0;
  }
  return;
}


