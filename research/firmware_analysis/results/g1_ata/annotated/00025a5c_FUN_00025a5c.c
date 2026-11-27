/* 00025a5c FUN_00025a5c */

undefined4 FUN_00025a5c(int param_1)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  
  __s1 = (char *)FUN_0002540c(DAT_00025ae4 /* "L%d_FW2PSTN_AUTH_MODE" */,*(int *)(param_1 + 0x2a4) + 1);
  iVar1 = strcmp(__s1,DAT_00025ae8 /* "PASSWD_WLIST" */);
  uVar2 = 3;
  if (iVar1 != 0) {
    iVar1 = strcmp(__s1,DAT_00025aec /* "PASSWD" */);
    uVar2 = 1;
    if (iVar1 != 0) {
      iVar1 = strcmp(__s1,DAT_00025af0 /* "WLIST" */);
      uVar2 = 2;
      if (iVar1 != 0) {
        iVar1 = strcmp(__s1,DAT_00025af4 /* "BLIST" */);
        if (iVar1 == 0) {
          uVar2 = 4;
        }
        else {
          uVar2 = 0;
        }
      }
    }
  }
  return uVar2;
}


