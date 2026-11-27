/* 0000c2f0 FUN_0000c2f0 */

undefined2 FUN_0000c2f0(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_0000c3bc;
  while (*(int *)(iVar2 + 0x18) == 0) {
    if (*(int *)(iVar2 + 0x10) != 0) {
      FUN_0000c238();
    }
    iVar1 = poll(*(pollfd **)(iVar2 + 4),*(nfds_t *)(iVar2 + 0xc),0);
    if (iVar1 < 1) {
      if (iVar1 != 0) {
        FUN_0000d098(0,DAT_0000c3c0 /* "app_run" */,DAT_0000c3c4 /* "app.c" */,DAT_0000c3c8);
      }
    }
    else {
      FUN_0000b8cc();
    }
    iVar1 = FUN_0000f904();
    if (*(int *)(iVar2 + 0x10) != 0) {
      FUN_0000c238();
    }
    iVar1 = poll(*(pollfd **)(iVar2 + 4),*(nfds_t *)(iVar2 + 0xc),iVar1);
    if (iVar1 < 1) {
      if (iVar1 != 0) {
        FUN_0000d098(0,DAT_0000c3c0 /* "app_run" */,DAT_0000c3c4 /* "app.c" */,500);
      }
    }
    else {
      FUN_0000b8cc();
    }
  }
  iVar2 = 1000;
  do {
    FUN_0000f904();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return *(undefined2 *)(DAT_0000c3bc + 0x18);
}


