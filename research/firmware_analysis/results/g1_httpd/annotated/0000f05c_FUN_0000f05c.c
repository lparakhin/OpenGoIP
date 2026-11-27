/* 0000f05c FUN_0000f05c */

void FUN_0000f05c(int param_1,char *param_2)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  stat sStack_68;
  
  __s1 = strrchr(param_2,0x2e);
  if (__s1 != (char *)0x0) {
    iVar1 = strcasecmp(__s1,DAT_0000f1c0 /* ".gif" */);
    if (iVar1 == 0) {
      memcpy((void *)(param_1 + 0x354d),DAT_0000f1c4 /* "image/gif" */,10);
    }
    iVar1 = strcasecmp(__s1,DAT_0000f1c8 /* ".jpg" */);
    if (iVar1 == 0) {
      memcpy((void *)(param_1 + 0x354d),DAT_0000f1cc /* "image/jpeg" */,0xb);
    }
    iVar1 = strcasecmp(__s1,DAT_0000f1d0 /* ".xbm" */);
    if (iVar1 == 0) {
      memcpy((void *)(param_1 + 0x354d),DAT_0000f1d4 /* "image/xbm" */,10);
    }
    iVar1 = strcasecmp(__s1,DAT_0000f1d8 /* ".png" */);
    if (iVar1 == 0) {
      memcpy((void *)(param_1 + 0x354d),DAT_0000f1dc /* "image/png" */,10);
    }
    iVar1 = strcasecmp(__s1,DAT_0000f1e0 /* ".css" */);
    if (iVar1 == 0) {
      memcpy((void *)(param_1 + 0x354d),DAT_0000f1e4 /* "text/css" */,9);
    }
  }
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
      iVar1 = strncmp((char *)(param_1 + 0x354d),DAT_0000f1e8 /* "text/" */,5);
      if (iVar1 == 0) {
        uVar2 = 1;
      }
      else {
        uVar2 = 2;
      }
      FUN_00010270(param_1,param_2,uVar2);
    }
  }
  return;
}


