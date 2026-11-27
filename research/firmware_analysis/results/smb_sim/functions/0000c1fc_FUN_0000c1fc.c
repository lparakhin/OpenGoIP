/* 0000c1fc FUN_0000c1fc */

void FUN_0000c1fc(void)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    *(undefined4 *)(DAT_0000c21c + iVar1 * 4) = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x21);
  return;
}


