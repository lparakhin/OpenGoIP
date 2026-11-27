/* 00017408 _httpd_sendFile */

void _httpd_sendFile(int param_1,char *param_2)

{
  char *__s1;
  int iVar1;
  char *__src;
  undefined4 local_34;
  __blkcnt_t local_24;
  
  __s1 = strrchr(param_2,0x2e);
  if (__s1 != (char *)0x0) {
    iVar1 = strcasecmp(__s1,DAT_0001756c);
    __src = DAT_00017570;
    if (((((iVar1 == 0) || (iVar1 = strcasecmp(__s1,DAT_00017574), __src = DAT_00017578, iVar1 == 0)
          ) || (iVar1 = strcasecmp(__s1,DAT_0001757c), __src = DAT_00017580, iVar1 == 0)) ||
        ((iVar1 = strcasecmp(__s1,DAT_00017584), __src = DAT_00017588, iVar1 == 0 ||
         (iVar1 = strcasecmp(__s1,DAT_0001758c), __src = DAT_00017590, iVar1 == 0)))) ||
       ((iVar1 = strcasecmp(__s1,DAT_00017594), __src = DAT_0001759c, iVar1 == 0 ||
        ((iVar1 = strcasecmp(__s1,DAT_00017598), __src = DAT_0001759c, iVar1 == 0 ||
         (iVar1 = strcasecmp(__s1,DAT_000175a0), __src = DAT_000175a4, iVar1 == 0)))))) {
      strcpy((char *)(param_1 + 0x354d),__src);
    }
    else {
      strcpy((char *)(param_1 + 0x354d),DAT_000175a8);
    }
  }
  iVar1 = stat(param_2,(stat *)&stack0xffffffa8);
  if (iVar1 < 0) {
    _httpd_send404(param_1);
  }
  else {
    iVar1 = _httpd_checkLastModified(param_1,local_24);
    if (iVar1 == 0) {
      _httpd_send304(param_1);
    }
    else {
      _httpd_sendHeaders(param_1,local_34,local_24);
      _httpd_catFile(param_1,param_2,2);
    }
  }
  return;
}


