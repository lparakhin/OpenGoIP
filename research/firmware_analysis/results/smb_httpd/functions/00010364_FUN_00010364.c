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
  iVar1 = strcasecmp(__s1,DAT_00010500);
  __src = DAT_00010504;
  if (iVar1 == 0) {
LAB_000103e8:
    __n = 10;
  }
  else {
    iVar1 = strcasecmp(__s1,DAT_00010508);
    __src = DAT_0001050c;
    if (iVar1 == 0) {
LAB_00010490:
      __n = 0xb;
    }
    else {
      iVar1 = strcasecmp(__s1,DAT_00010510);
      __src = DAT_00010514;
      if ((iVar1 == 0) || (iVar1 = strcasecmp(__s1,DAT_00010518), __src = DAT_0001051c, iVar1 == 0))
      goto LAB_000103e8;
      iVar1 = strcasecmp(__s1,DAT_00010520);
      if (iVar1 == 0) {
        __n = 9;
        __src = DAT_00010524;
      }
      else {
        iVar1 = strcasecmp(__s1,DAT_00010528);
        __src = DAT_00010530;
        if ((iVar1 == 0) ||
           (iVar1 = strcasecmp(__s1,DAT_0001052c), __src = DAT_00010530, iVar1 == 0))
        goto LAB_000103e8;
        iVar1 = strcasecmp(__s1,DAT_00010534);
        __src = DAT_0001053c;
        if (iVar1 == 0) goto LAB_00010490;
        __n = 0x19;
        __src = DAT_00010538;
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


