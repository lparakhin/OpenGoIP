/* 0003176c fw2pstn_auth_mode */

undefined4 fw2pstn_auth_mode(int param_1)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  
  __s1 = (char *)get_syscfg(DAT_000317f4 /* L%d_FW2PSTN_AUTH_MODE */,*(int *)(param_1 + 0x2ac) + 1);
  iVar1 = strcmp(__s1,DAT_000317f8 /* PASSWD_WLIST */);
  uVar2 = 3;
  if (iVar1 != 0) {
    iVar1 = strcmp(__s1,DAT_000317fc /* PASSWD */);
    uVar2 = 1;
    if (iVar1 != 0) {
      iVar1 = strcmp(__s1,DAT_00031800 /* WLIST */);
      uVar2 = 2;
      if (iVar1 != 0) {
        iVar1 = strcmp(__s1,DAT_00031804 /* BLIST */);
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


