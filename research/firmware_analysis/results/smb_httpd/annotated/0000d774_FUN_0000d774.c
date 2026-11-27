/* 0000d774 FUN_0000d774 */

undefined4 FUN_0000d774(char *param_1,char *param_2)

{
  char *__s1;
  size_t sVar1;
  int iVar2;
  int iVar3;
  
  sVar1 = strlen(param_1);
  __s1 = DAT_0000d83c;
  if (0x20 < sVar1) {
    return 0xffffffff;
  }
  if (param_2 != (char *)0x0) {
    *param_2 = '\0';
  }
  *__s1 = '%';
  iVar2 = sprintf(__s1 + 1,DAT_0000d840,param_1);
  iVar3 = FUN_0000d1e4(__s1,iVar2 + 1);
  if (iVar3 < 0) {
    fputs(DAT_0000d848 /* "syscfg write error\n" */,(FILE *)*DAT_0000d844);
  }
  FUN_0000d2d8(__s1,0x200);
  iVar3 = strncmp(__s1,DAT_0000d84c /* "!OK" */,3);
  if (iVar3 != 0) {
    if ((param_2 != (char *)0x0) && (iVar3 = strncmp(__s1,DAT_0000d850 /* "!ERR" */,4), iVar3 == 0)) {
      __s1[iVar2] = '\0';
      strncpy(param_2,__s1 + 5,0x78);
    }
    return 0xffffffff;
  }
  return 0;
}


