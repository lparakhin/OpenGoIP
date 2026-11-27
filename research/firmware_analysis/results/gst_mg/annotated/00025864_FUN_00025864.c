/* 00025864 FUN_00025864 */

void FUN_00025864(void)

{
  int iVar1;
  
  iVar1 = DAT_000258a4;
  if (*(int *)(DAT_000258a4 + 0x18) != 0) {
    FUN_000254ec();
  }
  iVar1 = poll(*(pollfd **)(iVar1 + 8),*(nfds_t *)(iVar1 + 4),0);
  if (0 < iVar1) {
    FUN_000249fc();
  }
  FUN_0002c79c();
  return;
}


