/* 0000d7a0 FUN_0000d7a0 */

undefined4 FUN_0000d7a0(char *param_1,char *param_2)

{
  char *__s1;
  size_t sVar1;
  int iVar2;
  int iVar3;
  
  sVar1 = strlen(param_1);
  __s1 = DAT_0000d868;
  if (0x20 < sVar1) {
    return 0xffffffff;
  }
  if (param_2 != (char *)0x0) {
    *param_2 = '\0';
  }
  *__s1 = '%';
  iVar2 = sprintf(__s1 + 1,DAT_0000d86c,param_1);
  iVar3 = FUN_0000d210(__s1,iVar2 + 1);
  if (iVar3 < 0) {
    fputs(DAT_0000d874 /* "syscfg write error\n" */,(FILE *)*DAT_0000d870);
  }
  FUN_0000d304(__s1,0x200);
  iVar3 = strncmp(__s1,DAT_0000d878 /* "!OK" */,3);
  if (iVar3 != 0) {
    if ((param_2 != (char *)0x0) && (iVar3 = strncmp(__s1,DAT_0000d87c /* "!ERR" */,4), iVar3 == 0)) {
      __s1[iVar2] = '\0';
      strncpy(param_2,__s1 + 5,0x78);
    }
    return 0xffffffff;
  }
  return 0;
}


