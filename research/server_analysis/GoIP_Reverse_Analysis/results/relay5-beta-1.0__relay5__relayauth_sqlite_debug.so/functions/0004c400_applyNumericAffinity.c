/* FUNCTION applyNumericAffinity @ 0004c400 */

void __regparm3 applyNumericAffinity(Mem *pRec)

{
  int iVar1;
  i64 value;
  int realnum;
  
  if ((pRec->flags & 0xc) != 0) {
    return;
  }
  sqlite3VdbeMemNulTerminate(pRec);
  if ((pRec->flags & 2) == 0) {
    return;
  }
  iVar1 = sqlite3IsNumber(pRec->z,&realnum,pRec->enc);
  if (iVar1 == 0) {
    return;
  }
  sqlite3VdbeChangeEncoding(pRec,1);
  if ((realnum == 0) && (iVar1 = sqlite3atoi64(pRec->z,&value), iVar1 != 0)) {
    sqlite3VdbeMemRelease(pRec);
    *(undefined4 *)&pRec->i = (undefined4)value;
    *(undefined4 *)((int)&pRec->i + 4) = value._4_4_;
    pRec->flags = 4;
    return;
  }
  sqlite3VdbeMemRealify(pRec);
  return;
}



