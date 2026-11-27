/* 0000b6d0 FUN_0000b6d0 */

undefined2 FUN_0000b6d0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = DAT_0000b788;
  iVar3 = DAT_0000b784;
  while (*(int *)(iVar3 + -0xbd4) == 0) {
    if (*(int *)(iVar1 + 0x10) != 0) {
      FUN_0000b39c();
    }
    iVar2 = poll(*(pollfd **)(iVar1 + 4),*(nfds_t *)(iVar1 + 0xc),0);
    if (iVar2 < 1) {
      if (iVar2 != 0) {
        FUN_0000cb90(0,DAT_0000b78c /* "app_run" */,DAT_0000b790 /* "app.c" */,DAT_0000b794);
      }
    }
    else {
      FUN_0000aa08();
    }
    iVar2 = FUN_000102a4();
    if (*(int *)(iVar1 + 0x10) != 0) {
      FUN_0000b39c();
    }
    iVar2 = poll(*(pollfd **)(iVar1 + 4),*(nfds_t *)(iVar1 + 0xc),iVar2);
    if (0 < iVar2) {
      FUN_0000aa08();
    }
  }
  iVar3 = 1000;
  do {
    FUN_000102a4();
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return *(undefined2 *)(DAT_0000b798 + -4);
}


