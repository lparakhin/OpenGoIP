/* 0000e50c FUN_0000e50c */

void FUN_0000e50c(int param_1,char *param_2)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  stat sStack_68;
  
  __s1 = strrchr(param_2,0x2e);
  if (__s1 != (char *)0x0) {
    iVar1 = strcasecmp(__s1,DAT_0000e66c /* ".gif" */);
    if (iVar1 == 0) {
      strcpy((char *)(param_1 + 0x354d),DAT_0000e670 /* "image/gif" */);
    }
    iVar1 = strcasecmp(__s1,DAT_0000e674 /* ".jpg" */);
    if (iVar1 == 0) {
      strcpy((char *)(param_1 + 0x354d),DAT_0000e678 /* "image/jpeg" */);
    }
    iVar1 = strcasecmp(__s1,DAT_0000e67c /* ".xbm" */);
    if (iVar1 == 0) {
      strcpy((char *)(param_1 + 0x354d),DAT_0000e680 /* "image/xbm" */);
    }
    iVar1 = strcasecmp(__s1,DAT_0000e684 /* ".png" */);
    if (iVar1 == 0) {
      strcpy((char *)(param_1 + 0x354d),DAT_0000e688 /* "image/png" */);
    }
    iVar1 = strcasecmp(__s1,DAT_0000e68c /* ".css" */);
    if (iVar1 == 0) {
      strcpy((char *)(param_1 + 0x354d),DAT_0000e690 /* "text/css" */);
    }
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
      iVar1 = strncmp((char *)(param_1 + 0x354d),DAT_0000e694 /* "text/" */,5);
      if (iVar1 == 0) {
        uVar2 = 1;
      }
      else {
        uVar2 = 2;
      }
      FUN_0000f618(param_1,param_2,uVar2);
    }
  }
  return;
}


