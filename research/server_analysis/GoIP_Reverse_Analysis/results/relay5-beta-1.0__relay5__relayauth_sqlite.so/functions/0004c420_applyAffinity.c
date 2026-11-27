/* FUNCTION applyAffinity @ 0004c420 */

void __regparm2 applyAffinity(Mem *pRec,char affinity,u8 enc)

{
  ushort uVar1;
  
  if (affinity == 'a') {
    uVar1 = pRec->flags;
    if (((uVar1 & 2) == 0) && ((uVar1 & 0xc) != 0)) {
      sqlite3VdbeMemStringify(pRec,(uint)enc);
      uVar1 = pRec->flags;
    }
    pRec->flags = uVar1 & 0xfff3;
    return;
  }
  if (affinity != 'b') {
    applyNumericAffinity(pRec);
    if ((pRec->flags & 8) != 0) {
      sqlite3VdbeIntegerAffinity(pRec);
      return;
    }
  }
  return;
}



