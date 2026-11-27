/* 000316d0 fw2voip_auth_mode */

undefined4 fw2voip_auth_mode(int param_1)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  
  __s1 = (char *)get_syscfg(DAT_00031758 /* L%d_FW2VOIP_AUTH_MODE */,*(int *)(param_1 + 0x2ac) + 1);
  iVar1 = strcmp(__s1,DAT_0003175c /* PASSWD_WLIST */);
  uVar2 = 3;
  if (iVar1 != 0) {
    iVar1 = strcmp(__s1,DAT_00031760 /* PASSWD */);
    uVar2 = 1;
    if (iVar1 != 0) {
      iVar1 = strcmp(__s1,DAT_00031764 /* WLIST */);
      uVar2 = 2;
      if (iVar1 != 0) {
        iVar1 = strcmp(__s1,DAT_00031768 /* BLIST */);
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


