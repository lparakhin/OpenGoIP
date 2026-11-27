/* 0001468c coordinator_init */

void coordinator_init(void)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    *(undefined4 *)(DAT_000146ac + iVar1 * 4) = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x20);
  return;
}


