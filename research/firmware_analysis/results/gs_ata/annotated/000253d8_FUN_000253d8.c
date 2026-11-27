/* 000253d8 FUN_000253d8 */

int FUN_000253d8(char *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  char acStack_94 [128];
  
  memset(acStack_94,0,0x80);
  pcVar1 = strchr(param_2,0x3a);
  if (pcVar1 == (char *)0x0) goto LAB_00025498;
  *pcVar1 = '\0';
  iVar2 = FUN_00024650(param_2);
  if (iVar2 == 0) {
    iVar2 = get_matching_prefix(param_2,param_1,acStack_94);
    if (iVar2 < 1) {
      return -1;
    }
    sVar3 = strlen(acStack_94);
    if (0 < (int)sVar3) {
      iVar2 = strncmp(param_1,acStack_94,sVar3);
      goto LAB_00025480;
    }
  }
  else {
    sVar3 = strlen(param_2);
    iVar2 = strncmp(param_1,param_2,sVar3);
LAB_00025480:
    if (iVar2 != 0) {
      return -1;
    }
  }
  param_2 = pcVar1 + 1;
LAB_00025498:
  iVar2 = FUN_00025174(param_1,param_2);
  if (((iVar2 != 0) && (iVar2 = FUN_00025348(param_1,param_2), iVar2 != 0)) &&
     (iVar2 = FUN_00025378(param_1,param_2), iVar2 < 0)) {
    iVar2 = -1;
  }
  return iVar2;
}


