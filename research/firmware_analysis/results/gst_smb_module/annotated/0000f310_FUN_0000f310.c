/* 0000f310 FUN_0000f310 */

undefined2 FUN_0000f310(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_0000f3dc;
  while (*(int *)(iVar2 + 0x18) == 0) {
    if (*(int *)(iVar2 + 0x10) != 0) {
      FUN_0000f258();
    }
    iVar1 = poll(*(pollfd **)(iVar2 + 4),*(nfds_t *)(iVar2 + 0xc),0);
    if (iVar1 < 1) {
      if (iVar1 != 0) {
        FUN_000106c0(0,DAT_0000f3e0 /* "app_run" */,DAT_0000f3e4 /* "app.c" */,DAT_0000f3e8);
      }
    }
    else {
      FUN_0000e8ec();
    }
    iVar1 = FUN_00014488();
    if (*(int *)(iVar2 + 0x10) != 0) {
      FUN_0000f258();
    }
    iVar1 = poll(*(pollfd **)(iVar2 + 4),*(nfds_t *)(iVar2 + 0xc),iVar1);
    if (iVar1 < 1) {
      if (iVar1 != 0) {
        FUN_000106c0(0,DAT_0000f3e0 /* "app_run" */,DAT_0000f3e4 /* "app.c" */,500);
      }
    }
    else {
      FUN_0000e8ec();
    }
  }
  iVar2 = 1000;
  do {
    FUN_00014488();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return *(undefined2 *)(DAT_0000f3dc + 0x18);
}


