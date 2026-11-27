/* 00015610 httpdAddWildcardContent */

undefined4 httpdAddWildcardContent(int param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  undefined4 *__s;
  undefined4 uVar2;
  char *pcVar3;
  size_t sVar4;
  size_t sVar5;
  
  iVar1 = _httpd_findContentDir(param_1,param_2,1);
  __s = (undefined4 *)malloc(0x20);
  uVar2 = 0xffffffff;
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x20);
    *__s = 0;
    __s[1] = 5;
    __s[2] = 0;
    __s[6] = param_3;
    __s[7] = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 **)(iVar1 + 0xc) = __s;
    if (*param_4 == '/') {
      pcVar3 = strdup(param_4);
      __s[5] = pcVar3;
    }
    else {
      sVar4 = strlen((char *)(param_1 + 0x25));
      sVar5 = strlen(param_4);
      pcVar3 = (char *)malloc(sVar4 + sVar5 + 2);
      __s[5] = pcVar3;
      snprintf(pcVar3,0x400,DAT_000156e0 /* %s/%s */,(char *)(param_1 + 0x25),param_4);
    }
    uVar2 = 0;
  }
  return uVar2;
}


