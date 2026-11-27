/* 00016c58 _httpd_storeData */

void _httpd_storeData(undefined4 param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  char *__dest;
  char *pcVar3;
  char local_58 [52];
  
  if (param_2 != (char *)0x0) {
    memset(local_58,0,0x32);
    pcVar3 = (char *)0x0;
    cVar1 = *param_2;
    __dest = local_58;
    while (cVar1 != '\0') {
      if (cVar1 == '=') {
        *__dest = '\0';
        pcVar3 = param_2 + 1;
      }
      else if (cVar1 == '&') {
        *param_2 = '\0';
        uVar2 = _httpd_unescape(pcVar3);
        httpdAddVariable(param_1,local_58,uVar2);
        __dest = local_58;
        pcVar3 = (char *)0x0;
      }
      else if (pcVar3 == (char *)0x0) {
        *__dest = cVar1;
        if (cVar1 == '.') {
          strcpy(__dest,DAT_00016d20 /* _dot_ */);
          __dest = __dest + 5;
        }
        else {
          __dest = __dest + 1;
        }
      }
      param_2 = param_2 + 1;
      cVar1 = *param_2;
    }
    *param_2 = '\0';
    uVar2 = _httpd_unescape(pcVar3);
    httpdAddVariable(param_1,local_58,uVar2);
  }
  return;
}


