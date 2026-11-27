/* 00031660 voip_trust_list_cmp */

char * voip_trust_list_cmp(int param_1)

{
  int iVar1;
  char *__s1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = param_1;
  iVar3 = 0;
  do {
    __s1 = *(char **)(iVar2 + 0x6b8);
    iVar4 = iVar3 + 1;
    iVar2 = iVar2 + 4;
    if ((__s1 != (char *)0x0) &&
       ((iVar1 = strcmp(__s1,(char *)(param_1 + 0x6f4)), iVar1 == 0 ||
        (__s1 = (char *)match_dial_rule2(param_1,(char *)(param_1 + 0x6f4),__s1),
        __s1 != (char *)0x0)))) {
      return (char *)0x1;
    }
    iVar1 = iVar3 + -0xd;
    if (0xe < iVar4) {
      __s1 = (char *)0x0;
    }
    iVar3 = iVar4;
  } while (iVar4 == 0xe || iVar1 < 0 != SBORROW4(iVar4,0xe));
  return __s1;
}


