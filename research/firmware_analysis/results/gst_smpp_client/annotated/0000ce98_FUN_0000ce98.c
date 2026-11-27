/* 0000ce98 FUN_0000ce98 */

undefined2 FUN_0000ce98(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_0000cf64;
  while (*(int *)(iVar2 + 0x18) == 0) {
    if (*(int *)(iVar2 + 0x10) != 0) {
      FUN_0000cde0();
    }
    iVar1 = poll(*(pollfd **)(iVar2 + 4),*(nfds_t *)(iVar2 + 0xc),0);
    if (iVar1 < 1) {
      if (iVar1 != 0) {
        FUN_0000dc40(0,DAT_0000cf68 /* "app_run" */,DAT_0000cf6c /* "app.c" */,DAT_0000cf70);
      }
    }
    else {
      FUN_0000c474();
    }
    iVar1 = FUN_000104ac();
    if (*(int *)(iVar2 + 0x10) != 0) {
      FUN_0000cde0();
    }
    iVar1 = poll(*(pollfd **)(iVar2 + 4),*(nfds_t *)(iVar2 + 0xc),iVar1);
    if (iVar1 < 1) {
      if (iVar1 != 0) {
        FUN_0000dc40(0,DAT_0000cf68 /* "app_run" */,DAT_0000cf6c /* "app.c" */,500);
      }
    }
    else {
      FUN_0000c474();
    }
  }
  iVar2 = 1000;
  do {
    FUN_000104ac();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return *(undefined2 *)(DAT_0000cf64 + 0x18);
}


