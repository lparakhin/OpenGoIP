/* 00016fc8 _httpd_findContentDir */

undefined4 * _httpd_findContentDir(int param_1,char *param_2,int param_3)

{
  char *__delim;
  int iVar1;
  char *pcVar2;
  undefined4 *__s;
  undefined4 *puVar3;
  char *pcStack_42c;
  char acStack_428 [1024];
  
  pcVar2 = acStack_428;
  strncpy(pcVar2,param_2,0x400);
  __delim = DAT_00017028;
  puVar3 = *(undefined4 **)(param_1 + DAT_0001702c);
  do {
    pcVar2 = strtok_r(pcVar2,__delim,&pcStack_42c);
    if (pcVar2 == (char *)0x0) {
      return puVar3;
    }
    __s = (undefined4 *)puVar3[1];
    while ((__s != (undefined4 *)0x0 && (iVar1 = strcmp((char *)*__s,pcVar2), iVar1 != 0))) {
      __s = (undefined4 *)__s[2];
    }
    if (__s == (undefined4 *)0x0) {
      if (param_3 != 1) {
        return (undefined4 *)0x0;
      }
      __s = (undefined4 *)malloc(0x10);
      memset(__s,0,0x10);
      pcVar2 = strdup(pcVar2);
      *__s = pcVar2;
      __s[2] = puVar3[1];
      puVar3[1] = __s;
    }
    pcVar2 = (char *)0x0;
    puVar3 = __s;
  } while( true );
}


