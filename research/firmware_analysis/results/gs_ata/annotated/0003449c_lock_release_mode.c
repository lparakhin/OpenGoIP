/* 0003449c lock_release_mode */

int lock_release_mode(int param_1)

{
  char *__s1;
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x160);
  if (iVar1 != 0) {
    __s1 = (char *)getsyscfg(DAT_000344e0 /* BST_LOCK_RELEASE */);
    if ((__s1 != (char *)0x0) && (iVar1 = strcmp(__s1,DAT_000344e4), iVar1 == 0)) {
      return 1;
    }
    iVar1 = 0;
  }
  return iVar1;
}


