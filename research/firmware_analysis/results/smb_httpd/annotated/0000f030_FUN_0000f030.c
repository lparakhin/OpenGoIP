/* 0000f030 FUN_0000f030 */

void FUN_0000f030(int param_1,char *param_2)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  stat sStack_68;
  
  __s1 = strrchr(param_2,0x2e);
  if (__s1 != (char *)0x0) {
    iVar1 = strcasecmp(__s1,DAT_0000f194 /* ".gif" */);
    if (iVar1 == 0) {
      memcpy((void *)(param_1 + 0x354d),DAT_0000f198 /* "image/gif" */,10);
    }
    iVar1 = strcasecmp(__s1,DAT_0000f19c /* ".jpg" */);
    if (iVar1 == 0) {
      memcpy((void *)(param_1 + 0x354d),DAT_0000f1a0 /* "image/jpeg" */,0xb);
    }
    iVar1 = strcasecmp(__s1,DAT_0000f1a4 /* ".xbm" */);
    if (iVar1 == 0) {
      memcpy((void *)(param_1 + 0x354d),DAT_0000f1a8 /* "image/xbm" */,10);
    }
    iVar1 = strcasecmp(__s1,DAT_0000f1ac /* ".png" */);
    if (iVar1 == 0) {
      memcpy((void *)(param_1 + 0x354d),DAT_0000f1b0 /* "image/png" */,10);
    }
    iVar1 = strcasecmp(__s1,DAT_0000f1b4 /* ".css" */);
    if (iVar1 == 0) {
      memcpy((void *)(param_1 + 0x354d),DAT_0000f1b8 /* "text/css" */,9);
    }
  }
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
      iVar1 = strncmp((char *)(param_1 + 0x354d),DAT_0000f1bc /* "text/" */,5);
      if (iVar1 == 0) {
        uVar2 = 1;
      }
      else {
        uVar2 = 2;
      }
      FUN_00010244(param_1,param_2,uVar2);
    }
  }
  return;
}


