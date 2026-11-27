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
    iVar1 = strcasecmp(__s1,DAT_0001756c /* .gif */);
    __src = DAT_00017570 /* image/gif */;
    if (((((iVar1 == 0) || (iVar1 = strcasecmp(__s1,DAT_00017574 /* .jpg */), __src = DAT_00017578 /* image/jpeg */, iVar1 == 0)
          ) || (iVar1 = strcasecmp(__s1,DAT_0001757c /* .xbm */), __src = DAT_00017580 /* image/xbm */, iVar1 == 0)) ||
        ((iVar1 = strcasecmp(__s1,DAT_00017584 /* .png */), __src = DAT_00017588 /* image/png */, iVar1 == 0 ||
         (iVar1 = strcasecmp(__s1,DAT_0001758c /* .css */), __src = DAT_00017590 /* text/css */, iVar1 == 0)))) ||
       ((iVar1 = strcasecmp(__s1,DAT_00017594 /* .htm */), __src = DAT_0001759c /* text/html */, iVar1 == 0 ||
        ((iVar1 = strcasecmp(__s1,DAT_00017598 /* .html */), __src = DAT_0001759c /* text/html */, iVar1 == 0 ||
         (iVar1 = strcasecmp(__s1,DAT_000175a0 /* .txt */), __src = DAT_000175a4 /* text/plain */, iVar1 == 0)))))) {
      strcpy((char *)(param_1 + 0x354d),__src);
    }
    else {
      strcpy((char *)(param_1 + 0x354d),DAT_000175a8 /* application/octet-stream */);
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


