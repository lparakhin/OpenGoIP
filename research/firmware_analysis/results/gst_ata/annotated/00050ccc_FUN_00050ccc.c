/* 00050ccc FUN_00050ccc */

undefined2 FUN_00050ccc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = DAT_00050d84;
  iVar3 = DAT_00050d80;
  while (*(int *)(iVar3 + -0xbd4) == 0) {
    if (*(int *)(iVar1 + 0x10) != 0) {
      FUN_00050998();
    }
    iVar2 = poll(*(pollfd **)(iVar1 + 4),*(nfds_t *)(iVar1 + 0xc),0);
    if (iVar2 < 1) {
      if (iVar2 != 0) {
        FUN_000521e4(0,DAT_00050d88 /* "app_run" */,DAT_00050d8c /* "app.c" */,DAT_00050d90);
      }
    }
    else {
      FUN_00050004();
    }
    iVar2 = FUN_000550a0();
    if (*(int *)(iVar1 + 0x10) != 0) {
      FUN_00050998();
    }
    iVar2 = poll(*(pollfd **)(iVar1 + 4),*(nfds_t *)(iVar1 + 0xc),iVar2);
    if (0 < iVar2) {
      FUN_00050004();
    }
  }
  iVar3 = 1000;
  do {
    FUN_000550a0();
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return *(undefined2 *)(DAT_00050d94 + -4);
}


