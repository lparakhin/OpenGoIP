/* 0000de60 FUN_0000de60 */

void FUN_0000de60(void)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    *(undefined4 *)(DAT_0000de80 + iVar1 * 4) = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x20);
  return;
}


