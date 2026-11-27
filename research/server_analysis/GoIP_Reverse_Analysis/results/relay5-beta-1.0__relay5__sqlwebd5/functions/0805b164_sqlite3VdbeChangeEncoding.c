/* FUNCTION sqlite3VdbeChangeEncoding @ 0805b164 */

int32_t sqlite3VdbeChangeEncoding(Mem *pMem,int32_t desiredEnc)

{
  int32_t iVar1;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg6(ESI)] */
  if (((pMem->flags & 2) == 0) || ((uint)pMem->enc == desiredEnc)) {
    iVar1 = 0;
  }
  else {
    iVar1 = sqlite3VdbeMemTranslate(pMem,(u8)desiredEnc);
    if (iVar1 == 7) {
      sqlite3VdbeMemRelease(pMem);
      pMem->flags = 1;
      pMem->z = (char *)0x0;
    }
  }
  return iVar1;
}



