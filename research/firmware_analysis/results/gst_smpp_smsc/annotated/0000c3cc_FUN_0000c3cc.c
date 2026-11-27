/* 0000c3cc FUN_0000c3cc */

void FUN_0000c3cc(void)

{
  int iVar1;
  
  if (*(int *)(DAT_0000c40c + 0x10) != 0) {
    FUN_0000c238();
  }
  iVar1 = poll(*(pollfd **)(DAT_0000c40c + 4),*(nfds_t *)(DAT_0000c40c + 0xc),0);
  if (0 < iVar1) {
    FUN_0000b8cc();
  }
  FUN_0000f904();
  return;
}


