/* 00016004 httpdSendFile */

void httpdSendFile(int param_1,char *param_2)

{
  char *__s1;
  int iVar1;
  undefined4 local_34;
  __blkcnt_t local_24;
  
  __s1 = strrchr(param_2,0x2e);
  if (__s1 != (char *)0x0) {
    iVar1 = strcasecmp(__s1,DAT_00016164 /* .gif */);
    if (iVar1 == 0) {
      strcpy((char *)(param_1 + 0x354d),DAT_00016168 /* image/gif */);
    }
    iVar1 = strcasecmp(__s1,DAT_0001616c /* .jpg */);
    if (iVar1 == 0) {
      strcpy((char *)(param_1 + 0x354d),DAT_00016170 /* image/jpeg */);
    }
    iVar1 = strcasecmp(__s1,DAT_00016174 /* .xbm */);
    if (iVar1 == 0) {
      strcpy((char *)(param_1 + 0x354d),DAT_00016178 /* image/xbm */);
    }
    iVar1 = strcasecmp(__s1,DAT_0001617c /* .png */);
    if (iVar1 == 0) {
      strcpy((char *)(param_1 + 0x354d),DAT_00016180 /* image/png */);
    }
    iVar1 = strcasecmp(__s1,DAT_00016184 /* .css */);
    if (iVar1 == 0) {
      strcpy((char *)(param_1 + 0x354d),DAT_00016188 /* text/css */);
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
      iVar1 = strncmp((char *)(param_1 + 0x354d),DAT_0001618c /* text/ */,5);
      if (iVar1 == 0) {
        _httpd_catFile(param_1,param_2,1);
      }
      else {
        _httpd_catFile(param_1,param_2,2);
      }
    }
  }
  return;
}


