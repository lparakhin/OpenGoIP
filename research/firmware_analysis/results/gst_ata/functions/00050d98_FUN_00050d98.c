/* 00050d98 FUN_00050d98 */

void FUN_00050d98(void)

{
  int iVar1;
  
  if (*(int *)(DAT_00050dd8 + 0x10) != 0) {
    FUN_00050998();
  }
  iVar1 = poll(*(pollfd **)(DAT_00050dd8 + 4),*(nfds_t *)(DAT_00050dd8 + 0xc),0);
  if (0 < iVar1) {
    FUN_00050004();
  }
  FUN_000550a0();
  return;
}


