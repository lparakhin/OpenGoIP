/* 0003717c del_sms */

undefined4 del_sms(int param_1,int param_2,int param_3)

{
  int *piVar1;
  FILE *pFVar2;
  char *pcVar3;
  size_t sVar4;
  size_t __size;
  int iVar5;
  bool bVar6;
  char acStack_2ac8 [32];
  undefined1 auStack_2aa8 [10240];
  char acStack_2a8 [652];
  
  __size = 0;
  memset(auStack_2aa8,0,0x2800);
  piVar1 = DAT_00037354;
  iVar5 = 0;
  if (param_1 == -1) {
    if (0 < *DAT_00037354) {
      do {
        pcVar3 = DAT_00037358 /* /flash/SMS%d */;
        if (param_3 != 0) {
          pcVar3 = DAT_0003735c /* /flash/SMSO%d */;
        }
        sprintf(acStack_2ac8,pcVar3,iVar5 + 1);
        pFVar2 = fopen(acStack_2ac8,DAT_00037360);
        fwrite(auStack_2aa8,0,1,pFVar2);
        fclose(pFVar2);
        iVar5 = iVar5 + 1;
      } while (iVar5 < *piVar1);
    }
  }
  else {
    pcVar3 = DAT_00037358 /* /flash/SMS%d */;
    if (param_3 != 0) {
      pcVar3 = DAT_0003735c /* /flash/SMSO%d */;
    }
    sprintf(acStack_2ac8,pcVar3,param_1);
    if (param_2 != -1) {
      pFVar2 = fopen(acStack_2ac8,DAT_00037364);
      if (pFVar2 == (FILE *)0x0) {
        return 0xffffffff;
      }
      do {
        memset(acStack_2a8,0,DAT_00037368);
        pcVar3 = fgets(acStack_2a8,DAT_00037368,pFVar2);
        if (pcVar3 == (char *)0x0) break;
        bVar6 = iVar5 != param_2;
        iVar5 = iVar5 + 1;
        if (bVar6) {
          sVar4 = strlen(acStack_2a8);
          if (__size + sVar4 < 0x2801) {
            memcpy(auStack_2aa8 + __size,acStack_2a8,sVar4);
            sVar4 = strlen(acStack_2a8);
            __size = __size + sVar4;
          }
        }
      } while (iVar5 < 100);
      fclose(pFVar2);
    }
    pFVar2 = fopen(acStack_2ac8,DAT_00037360);
    fwrite(auStack_2aa8,__size,1,pFVar2);
    fclose(pFVar2);
  }
  sync();
  return 0;
}


