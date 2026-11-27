/* 00015764 httpdAddCWildcardContent */

undefined4
httpdAddCWildcardContent
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *__s;
  
  iVar1 = _httpd_findContentDir(param_1,param_2,1);
  __s = (undefined4 *)malloc(0x20);
  if (__s == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  memset(__s,0,0x20);
  *__s = 0;
  __s[1] = 6;
  __s[2] = 0;
  __s[3] = param_4;
  __s[6] = param_3;
  __s[7] = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 **)(iVar1 + 0xc) = __s;
  return 0;
}


