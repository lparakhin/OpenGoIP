/* 000318ec FUN_000318ec */

undefined4 FUN_000318ec(int param_1)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  
  __s1 = (char *)FUN_00031390(DAT_00031968 /* "L%d_FW2VOIP_AUTH_MODE" */,*(int *)(param_1 + 0x2ac) + 1);
  iVar1 = strcmp(__s1,DAT_0003196c /* "PASSWD_WLIST" */);
  if (iVar1 == 0) {
    return 3;
  }
  iVar1 = strcmp(__s1,DAT_00031970 /* "PASSWD" */);
  if (iVar1 != 0) {
    iVar1 = strcmp(__s1,DAT_00031974 /* "WLIST" */);
    if (iVar1 == 0) {
      return 2;
    }
    iVar1 = strcmp(__s1,DAT_00031978 /* "BLIST" */);
    if (iVar1 == 0) {
      uVar2 = 4;
    }
    else {
      uVar2 = 0;
    }
    return uVar2;
  }
  return 1;
}


