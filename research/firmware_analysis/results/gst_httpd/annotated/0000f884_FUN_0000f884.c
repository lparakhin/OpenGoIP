/* 0000f884 FUN_0000f884 */

void FUN_0000f884(int param_1,char *param_2)

{
  char *__s1;
  int iVar1;
  char *__src;
  stat sStack_68;
  
  __s1 = strrchr(param_2,0x2e);
  if (__s1 != (char *)0x0) {
    iVar1 = strcasecmp(__s1,DAT_0000fa08 /* ".gif" */);
    __src = DAT_0000fa0c /* "image/gif" */;
    if (((((iVar1 != 0) && (iVar1 = strcasecmp(__s1,DAT_0000fa10 /* ".jpg" */), __src = DAT_0000fa14 /* "image/jpeg" */, iVar1 != 0)
          ) && (iVar1 = strcasecmp(__s1,DAT_0000fa18 /* ".xbm" */), __src = DAT_0000fa1c /* "image/xbm" */, iVar1 != 0)) &&
        ((iVar1 = strcasecmp(__s1,DAT_0000fa20 /* ".png" */), __src = DAT_0000fa24 /* "image/png" */, iVar1 != 0 &&
         (iVar1 = strcasecmp(__s1,DAT_0000fa28 /* ".css" */), __src = DAT_0000fa2c /* "text/css" */, iVar1 != 0)))) &&
       ((iVar1 = strcasecmp(__s1,DAT_0000fa30 /* ".htm" */), __src = DAT_0000fa38 /* "text/html" */, iVar1 != 0 &&
        ((iVar1 = strcasecmp(__s1,DAT_0000fa34 /* ".html" */), __src = DAT_0000fa38 /* "text/html" */, iVar1 != 0 &&
         (iVar1 = strcasecmp(__s1,DAT_0000fa3c /* ".txt" */), __src = DAT_0000fa40 /* "text/plain" */, iVar1 != 0)))))) {
      __src = DAT_0000fa44 /* "application/octet-stream" */;
    }
    strcpy((char *)(param_1 + 0x354d),__src);
  }
  iVar1 = stat(param_2,&sStack_68);
  if (iVar1 < 0) {
    FUN_0000f71c(param_1);
  }
  else {
    iVar1 = FUN_0000f84c(param_1,sStack_68.st_mtim.tv_sec);
    if (iVar1 == 0) {
      FUN_0000f5cc(param_1);
    }
    else {
      FUN_0000f270(param_1,sStack_68.st_size,sStack_68.st_mtim.tv_sec);
      FUN_0000f618(param_1,param_2,2);
    }
  }
  return;
}


