/* 0001471c bindtextdomain */

char * bindtextdomain(char *param_1,char *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  size_t sVar3;
  int iVar4;
  undefined4 *__s;
  
  if (((param_1 != (char *)0x0) && (*param_1 != '\0')) &&
     (sVar3 = strlen(param_2), uVar1 = DAT_00014824, sVar3 + 1 <= DAT_00014824)) {
    if (*param_2 != '/') {
      return (char *)0x0;
    }
    sVar3 = strlen(param_1);
    puVar2 = DAT_00014828;
    if (sVar3 + 1 <= uVar1) {
      __s = (undefined4 *)*DAT_00014828;
      while ((__s != (undefined4 *)0x0 && (iVar4 = strcmp((char *)(__s + 1),param_1), iVar4 != 0)))
      {
        __s = (undefined4 *)*__s;
      }
      sVar3 = DAT_0001482c;
      if (__s == (undefined4 *)0x0) {
        __s = (undefined4 *)malloc(DAT_0001482c);
        if (__s == (undefined4 *)0x0) {
          return (char *)0x0;
        }
        memset(__s,0,sVar3);
        *__s = *puVar2;
        *puVar2 = __s;
      }
      uVar1 = DAT_00014824;
      strlcpy((int)__s + 0x1003,param_2,DAT_00014824);
      strlcpy(__s + 1,param_1,uVar1);
      *(undefined4 *)((int)__s + DAT_00014830) = 0;
      return param_1;
    }
  }
  return (char *)0x0;
}


