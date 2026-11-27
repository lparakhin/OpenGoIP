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
  iVar1 = strcasecmp(__s1,DAT_0001052c);
  __src = DAT_00010530;
  if (iVar1 == 0) {
LAB_00010414:
    __n = 10;
  }
  else {
    iVar1 = strcasecmp(__s1,DAT_00010534);
    __src = DAT_00010538;
    if (iVar1 == 0) {
LAB_000104bc:
      __n = 0xb;
    }
    else {
      iVar1 = strcasecmp(__s1,DAT_0001053c);
      __src = DAT_00010540;
      if ((iVar1 == 0) || (iVar1 = strcasecmp(__s1,DAT_00010544), __src = DAT_00010548, iVar1 == 0))
      goto LAB_00010414;
      iVar1 = strcasecmp(__s1,DAT_0001054c);
      if (iVar1 == 0) {
        __n = 9;
        __src = DAT_00010550;
      }
      else {
        iVar1 = strcasecmp(__s1,DAT_00010554);
        __src = DAT_0001055c;
        if ((iVar1 == 0) ||
           (iVar1 = strcasecmp(__s1,DAT_00010558), __src = DAT_0001055c, iVar1 == 0))
        goto LAB_00010414;
        iVar1 = strcasecmp(__s1,DAT_00010560);
        __src = DAT_00010568;
        if (iVar1 == 0) goto LAB_000104bc;
        __n = 0x19;
        __src = DAT_00010564;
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


