/* 0001673c _httpd_sendExpandedText */

int _httpd_sendExpandedText(int param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char acStack_60 [52];
  
  iVar6 = 0;
  iVar5 = 0;
  do {
    while( true ) {
      if (param_3 <= iVar5) {
        return iVar6;
      }
      pcVar3 = strchr(param_2,0x24);
      if (pcVar3 == (char *)0x0) {
        _httpd_net_write(*(undefined4 *)(param_1 + 8),param_2,param_3 - iVar5);
        return iVar6 + (param_3 - iVar5);
      }
      iVar4 = (int)pcVar3 - (int)param_2;
      iVar6 = iVar6 + iVar4;
      _httpd_net_write(*(undefined4 *)(param_1 + 8),param_2,iVar4);
      param_2 = strchr(pcVar3,0x7d);
      if (pcVar3[1] == '{' && param_2 != (char *)0x0) break;
      uVar1 = *(undefined4 *)(param_1 + 8);
LAB_00016800:
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + iVar4 + 1;
      param_2 = pcVar3 + 1;
      _httpd_net_write(uVar1,DAT_00016858);
    }
    if (0x30 < (int)(param_2 + (-1 - (int)(pcVar3 + 2)))) {
      uVar1 = *(undefined4 *)(param_1 + 8);
      goto LAB_00016800;
    }
    memset(acStack_60,0,0x30);
    strncpy(acStack_60,pcVar3 + 2,(size_t)(param_2 + (-1 - (int)(pcVar3 + 2)) + 1));
    sVar2 = strlen(acStack_60);
    iVar5 = iVar5 + iVar4 + 3 + sVar2;
    iVar4 = httpdGetVariableByName(param_1,acStack_60);
    if (iVar4 == 0) {
      param_2 = param_2 + 1;
    }
    else {
      pcVar3 = *(char **)(iVar4 + 4);
      uVar1 = *(undefined4 *)(param_1 + 8);
      sVar2 = strlen(pcVar3);
      _httpd_net_write(uVar1,pcVar3,sVar2);
      param_2 = param_2 + 1;
      sVar2 = strlen(*(char **)(iVar4 + 4));
      iVar6 = iVar6 + sVar2;
    }
  } while( true );
}


