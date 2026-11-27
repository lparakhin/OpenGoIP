/* 0000f884 FUN_0000f884 */

void FUN_0000f884(int param_1,char *param_2)

{
  char *__s1;
  int iVar1;
  char *__src;
  stat sStack_68;
  
  __s1 = strrchr(param_2,0x2e);
  if (__s1 != (char *)0x0) {
    iVar1 = strcasecmp(__s1,DAT_0000fa08);
    __src = DAT_0000fa0c;
    if (((((iVar1 != 0) && (iVar1 = strcasecmp(__s1,DAT_0000fa10), __src = DAT_0000fa14, iVar1 != 0)
          ) && (iVar1 = strcasecmp(__s1,DAT_0000fa18), __src = DAT_0000fa1c, iVar1 != 0)) &&
        ((iVar1 = strcasecmp(__s1,DAT_0000fa20), __src = DAT_0000fa24, iVar1 != 0 &&
         (iVar1 = strcasecmp(__s1,DAT_0000fa28), __src = DAT_0000fa2c, iVar1 != 0)))) &&
       ((iVar1 = strcasecmp(__s1,DAT_0000fa30), __src = DAT_0000fa38, iVar1 != 0 &&
        ((iVar1 = strcasecmp(__s1,DAT_0000fa34), __src = DAT_0000fa38, iVar1 != 0 &&
         (iVar1 = strcasecmp(__s1,DAT_0000fa3c), __src = DAT_0000fa40, iVar1 != 0)))))) {
      __src = DAT_0000fa44;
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


