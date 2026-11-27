/* 000151d8 basest_list_parser */

void basest_list_parser(int *param_1)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  pcVar1 = (char *)get_syscfg(DAT_000152dc /* LINE%d_BST_LIST */,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
  if (pcVar1 == (char *)0x0) {
    return;
  }
  sVar2 = strlen(pcVar1);
  if (sVar2 == 0) {
    return;
  }
  do {
    pcVar3 = strchr(pcVar1,0x2c);
    if (pcVar3 == (char *)0x0) {
      iVar5 = param_1[0x23];
      param_1[0x23] = iVar5 + 1;
      uVar4 = strtoul(pcVar1,(char **)0x0,0);
      param_1[iVar5 + 0x17] = uVar4;
      break;
    }
    *pcVar3 = '\0';
    iVar6 = param_1[0x23];
    param_1[0x23] = iVar6 + 1;
    uVar4 = strtoul(pcVar1,(char **)0x0,0);
    iVar5 = param_1[0x23];
    iVar7 = param_1[0x25];
    param_1[iVar6 + 0x17] = uVar4;
    pcVar1 = pcVar3 + 1;
  } while (iVar5 < iVar7);
  pcVar1 = (char *)get_syscfg(DAT_000152e0 /* LINE%d_BST_LIST_M */,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    uVar4 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0x22] = uVar4;
  }
  param_1[0x24] = 1;
  return;
}


