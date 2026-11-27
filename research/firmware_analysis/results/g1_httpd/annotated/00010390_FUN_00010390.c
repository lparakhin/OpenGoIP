/* 00010390 FUN_00010390 */

void FUN_00010390(int param_1,char *param_2)

{
  char *__s1;
  int iVar1;
  void *__src;
  size_t __n;
  stat sStack_68;
  
  __s1 = strrchr(param_2,0x2e);
  if (__s1 == (char *)0x0) goto LAB_000104c4;
  iVar1 = strcasecmp(__s1,DAT_0001052c /* ".gif" */);
  __src = DAT_00010530 /* "image/gif" */;
  if (iVar1 == 0) {
LAB_00010414:
    __n = 10;
  }
  else {
    iVar1 = strcasecmp(__s1,DAT_00010534 /* ".jpg" */);
    __src = DAT_00010538 /* "image/jpeg" */;
    if (iVar1 == 0) {
LAB_000104bc:
      __n = 0xb;
    }
    else {
      iVar1 = strcasecmp(__s1,DAT_0001053c /* ".xbm" */);
      __src = DAT_00010540 /* "image/xbm" */;
      if ((iVar1 == 0) || (iVar1 = strcasecmp(__s1,DAT_00010544 /* ".png" */), __src = DAT_00010548 /* "image/png" */, iVar1 == 0))
      goto LAB_00010414;
      iVar1 = strcasecmp(__s1,DAT_0001054c /* ".css" */);
      if (iVar1 == 0) {
        __n = 9;
        __src = DAT_00010550 /* "text/css" */;
      }
      else {
        iVar1 = strcasecmp(__s1,DAT_00010554 /* ".htm" */);
        __src = DAT_0001055c /* "text/html" */;
        if ((iVar1 == 0) ||
           (iVar1 = strcasecmp(__s1,DAT_00010558 /* ".html" */), __src = DAT_0001055c /* "text/html" */, iVar1 == 0))
        goto LAB_00010414;
        iVar1 = strcasecmp(__s1,DAT_00010560 /* ".txt" */);
        __src = DAT_00010568 /* "text/plain" */;
        if (iVar1 == 0) goto LAB_000104bc;
        __n = 0x19;
        __src = DAT_00010564 /* "application/octet-stream" */;
      }
    }
  }
  memcpy((void *)(param_1 + 0x354d),__src,__n);
LAB_000104c4:
  iVar1 = stat(param_2,&sStack_68);
  if (iVar1 < 0) {
    FUN_000101b8(param_1);
  }
  else {
    iVar1 = FUN_00010604(param_1,sStack_68.st_mtim.tv_sec);
    if (iVar1 == 0) {
      FUN_000100f8(param_1);
    }
    else {
      FUN_0000fd8c(param_1,sStack_68.st_size,sStack_68.st_mtim.tv_sec);
      FUN_00010270(param_1,param_2,2);
    }
  }
  return;
}


