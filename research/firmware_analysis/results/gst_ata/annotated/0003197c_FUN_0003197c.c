/* 0003197c FUN_0003197c */

undefined4 FUN_0003197c(int param_1)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  
  __s1 = (char *)FUN_00031390(DAT_000319f8 /* "L%d_FW2PSTN_AUTH_MODE" */,*(int *)(param_1 + 0x2ac) + 1);
  iVar1 = strcmp(__s1,DAT_000319fc /* "PASSWD_WLIST" */);
  if (iVar1 == 0) {
    return 3;
  }
  iVar1 = strcmp(__s1,DAT_00031a00 /* "PASSWD" */);
  if (iVar1 != 0) {
    iVar1 = strcmp(__s1,DAT_00031a04 /* "WLIST" */);
    if (iVar1 == 0) {
      return 2;
    }
    iVar1 = strcmp(__s1,DAT_00031a08 /* "BLIST" */);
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


