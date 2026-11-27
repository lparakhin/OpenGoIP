/* 000313d8 pstn_trust_list_cmp */

char * pstn_trust_list_cmp(int param_1)

{
  char *pcVar1;
  int iVar2;
  char *__s2;
  char *__s1;
  int iVar3;
  int iVar4;
  int iVar5;
  
  pcVar1 = *(char **)(param_1 + 0x674);
  if (pcVar1 == (char *)0x0) {
    return (char *)0x0;
  }
  iVar3 = param_1;
  iVar4 = 0;
  do {
    __s1 = *(char **)(iVar3 + 0x67c);
    iVar5 = iVar4 + 1;
    iVar3 = iVar3 + 4;
    if (((__s1 != (char *)0x0) &&
        (__s2 = *(char **)(param_1 + 0x674), pcVar1 = __s1, __s2 != (char *)0x0)) &&
       ((iVar2 = strcmp(__s1,__s2), iVar2 == 0 ||
        (pcVar1 = (char *)match_dial_rule2(param_1,__s2,__s1), pcVar1 != (char *)0x0)))) {
      return (char *)0x1;
    }
    iVar2 = iVar4 + -0xd;
    if (0xe < iVar5) {
      pcVar1 = (char *)0x0;
    }
    iVar4 = iVar5;
  } while (iVar5 == 0xe || iVar2 < 0 != SBORROW4(iVar5,0xe));
  return pcVar1;
}


