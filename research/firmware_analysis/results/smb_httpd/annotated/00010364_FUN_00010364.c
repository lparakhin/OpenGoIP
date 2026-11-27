/* 00010364 FUN_00010364 */

void FUN_00010364(int param_1,char *param_2)

{
  char *__s1;
  int iVar1;
  void *__src;
  size_t __n;
  stat sStack_68;
  
  __s1 = strrchr(param_2,0x2e);
  if (__s1 == (char *)0x0) goto LAB_00010498;
  iVar1 = strcasecmp(__s1,DAT_00010500 /* ".gif" */);
  __src = DAT_00010504 /* "image/gif" */;
  if (iVar1 == 0) {
LAB_000103e8:
    __n = 10;
  }
  else {
    iVar1 = strcasecmp(__s1,DAT_00010508 /* ".jpg" */);
    __src = DAT_0001050c /* "image/jpeg" */;
    if (iVar1 == 0) {
LAB_00010490:
      __n = 0xb;
    }
    else {
      iVar1 = strcasecmp(__s1,DAT_00010510 /* ".xbm" */);
      __src = DAT_00010514 /* "image/xbm" */;
      if ((iVar1 == 0) || (iVar1 = strcasecmp(__s1,DAT_00010518 /* ".png" */), __src = DAT_0001051c /* "image/png" */, iVar1 == 0))
      goto LAB_000103e8;
      iVar1 = strcasecmp(__s1,DAT_00010520 /* ".css" */);
      if (iVar1 == 0) {
        __n = 9;
        __src = DAT_00010524 /* "text/css" */;
      }
      else {
        iVar1 = strcasecmp(__s1,DAT_00010528 /* ".htm" */);
        __src = DAT_00010530 /* "text/html" */;
        if ((iVar1 == 0) ||
           (iVar1 = strcasecmp(__s1,DAT_0001052c /* ".html" */), __src = DAT_00010530 /* "text/html" */, iVar1 == 0))
        goto LAB_000103e8;
        iVar1 = strcasecmp(__s1,DAT_00010534 /* ".txt" */);
        __src = DAT_0001053c /* "text/plain" */;
        if (iVar1 == 0) goto LAB_00010490;
        __n = 0x19;
        __src = DAT_00010538 /* "application/octet-stream" */;
      }
    }
  }
  memcpy((void *)(param_1 + 0x354d),__src,__n);
LAB_00010498:
  iVar1 = stat(param_2,&sStack_68);
  if (iVar1 < 0) {
    FUN_0001018c(param_1);
  }
  else {
    iVar1 = FUN_000105d8(param_1,sStack_68.st_mtim.tv_sec);
    if (iVar1 == 0) {
      FUN_000100cc(param_1);
    }
    else {
      FUN_0000fd60(param_1,sStack_68.st_size,sStack_68.st_mtim.tv_sec);
      FUN_00010244(param_1,param_2,2);
    }
  }
  return;
}


