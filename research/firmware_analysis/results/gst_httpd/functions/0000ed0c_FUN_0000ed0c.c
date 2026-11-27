/* 0000ed0c FUN_0000ed0c */

int FUN_0000ed0c(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  size_t sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char acStack_5c [56];
  
  iVar6 = 0;
  iVar5 = 0;
LAB_0000ee4c:
  do {
    if (param_3 <= iVar6) {
      return iVar5;
    }
    pcVar1 = strchr(param_2,0x24);
    if (pcVar1 == (char *)0x0) {
      FUN_0000eb7c(*(undefined4 *)(param_1 + 8),param_2,param_3 - iVar6);
      return iVar5 + (param_3 - iVar6);
    }
    iVar7 = (int)pcVar1 - (int)param_2;
    FUN_0000eb7c(*(undefined4 *)(param_1 + 8),param_2,iVar7);
    pcVar2 = strchr(pcVar1,0x7d);
    iVar5 = iVar5 + iVar7;
    uVar4 = (byte)pcVar1[1] - 0x7b;
    if (uVar4 != 0) {
      uVar4 = 1;
    }
    if (pcVar2 == (char *)0x0) {
      uVar4 = uVar4 | 1;
    }
    param_2 = pcVar1 + 1;
    if (uVar4 == 0) {
      if ((int)(pcVar2 + (-1 - (int)(pcVar1 + 2))) < 0x31) {
        memset(acStack_5c,0,0x30);
        strncpy(acStack_5c,pcVar1 + 2,(size_t)(pcVar2 + (-1 - (int)(pcVar1 + 2)) + 1));
        sVar3 = strlen(acStack_5c);
        iVar6 = iVar7 + iVar6 + 3 + sVar3;
        iVar7 = FUN_0000d230(param_1,acStack_5c);
        param_2 = pcVar2 + 1;
        if (iVar7 != 0) {
          pcVar1 = *(char **)(iVar7 + 4);
          sVar3 = strlen(pcVar1);
          FUN_0000eb7c(*(undefined4 *)(param_1 + 8),pcVar1,sVar3);
          sVar3 = strlen(*(char **)(iVar7 + 4));
          iVar5 = sVar3 + iVar5;
        }
        goto LAB_0000ee4c;
      }
    }
    FUN_0000eb7c(*(undefined4 *)(param_1 + 8),DAT_0000ee64,1);
    iVar5 = iVar5 + 1;
    iVar6 = iVar7 + iVar6 + 1;
  } while( true );
}


