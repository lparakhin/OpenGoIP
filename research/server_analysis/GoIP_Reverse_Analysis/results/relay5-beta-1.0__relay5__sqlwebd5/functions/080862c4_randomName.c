/* FUNCTION randomName @ 080862c4 */

void randomName(uchar *zBuf)

{
  int iVar1;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg1(ECX)] */
  sqlite3Randomness(0x14,zBuf);
  iVar1 = 0;
  do {
    zBuf[iVar1] = "abcdefghijklmnopqrstuvwxyz0123456789"[(uint)zBuf[iVar1] % 0x24];
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x14);
  return;
}



