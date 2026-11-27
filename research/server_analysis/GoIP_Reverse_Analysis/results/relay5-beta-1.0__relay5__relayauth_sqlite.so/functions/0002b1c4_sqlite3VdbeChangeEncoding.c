/* FUNCTION sqlite3VdbeChangeEncoding @ 0002b1c4 */

int sqlite3VdbeChangeEncoding(Mem *pMem,int desiredEnc)

{
  int iVar1;
  
                    /* Unresolved local var: int rc@[???] */
  if (((pMem->flags & 2) == 0) || ((uint)pMem->enc == desiredEnc)) {
    return 0;
  }
  iVar1 = sqlite3VdbeMemTranslate(pMem,(u8)desiredEnc);
  return iVar1;
}



