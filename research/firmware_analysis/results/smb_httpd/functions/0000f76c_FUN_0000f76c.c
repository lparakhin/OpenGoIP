/* 0000f76c FUN_0000f76c */

int FUN_0000f76c(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char acStack_58 [52];
  
  iVar5 = 0;
  iVar6 = 0;
  if (0 < param_3) {
    do {
      pcVar1 = strchr(param_2,0x24);
      iVar4 = (int)pcVar1 - (int)param_2;
      if (pcVar1 == (char *)0x0) {
        FUN_0000f5c8(*(undefined4 *)(param_1 + 8),param_2,param_3 - iVar6);
        return iVar5 + (param_3 - iVar6);
      }
      FUN_0000f5c8(*(undefined4 *)(param_1 + 8),param_2,iVar4);
      pcVar2 = strchr(pcVar1,0x7d);
      iVar5 = iVar5 + iVar4;
      if ((pcVar1[1] == '{' && pcVar2 != (char *)0x0) &&
         ((int)(pcVar2 + (-1 - (int)(pcVar1 + 2))) < 0x31)) {
        memset(acStack_58,0,0x30);
        strncpy(acStack_58,pcVar1 + 2,(size_t)(pcVar2 + (-1 - (int)(pcVar1 + 2)) + 1));
        sVar3 = strlen(acStack_58);
        iVar6 = iVar6 + iVar4 + sVar3 + 3;
        iVar4 = FUN_0000dae0(param_1,acStack_58);
        param_2 = pcVar2 + 1;
        if (iVar4 != 0) {
          pcVar1 = *(char **)(iVar4 + 4);
          sVar3 = strlen(pcVar1);
          FUN_0000f5c8(*(undefined4 *)(param_1 + 8),pcVar1,sVar3);
          sVar3 = strlen(*(char **)(iVar4 + 4));
          param_2 = pcVar2 + 1;
          iVar5 = iVar5 + sVar3;
        }
      }
      else {
        param_2 = pcVar1 + 1;
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + iVar4 + 1;
        FUN_0000f5c8(*(undefined4 *)(param_1 + 8),DAT_0000f8f0);
      }
    } while (iVar6 < param_3);
  }
  return iVar5;
}


