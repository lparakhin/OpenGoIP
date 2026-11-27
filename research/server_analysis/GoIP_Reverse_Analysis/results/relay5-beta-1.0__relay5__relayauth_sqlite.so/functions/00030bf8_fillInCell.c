/* FUNCTION fillInCell @ 00030bf8 */

int __regparm2
fillInCell(MemPage *pPage,uchar *pCell,void *pKey,i64 nKey,void *pData,int nData,int *pnSize)

{
  BtShared *pBt_00;
  Pgno nearby;
  int iVar1;
  uint uVar2;
  size_t __n;
  size_t sVar3;
  uchar *__dest;
  BtShared *pBt;
  uchar *pPrior;
  MemPage *pToRelease;
  int nSrc;
  u8 *pSrc;
  int nPayload;
  uchar *pCell_local;
  MemPage *pOvfl;
  Pgno pgnoOvfl;
  CellInfo info;
  
                    /* Unresolved local var: int n@[DW_OP_reg3(EBX)]
                       Unresolved local var: int rc@[DW_OP_reg3(EBX)]
                       Unresolved local var: int spaceLeft@[DW_OP_reg6(ESI)]
                       Unresolved local var: uchar * pPayload@[DW_OP_reg7(EDI)]
                       Unresolved local var: int nHeader@[DW_OP_reg3(EBX)] */
  pBt_00 = pPage->pBt;
  pToRelease = (MemPage *)0x0;
  uVar2 = -(uint)(pPage->leaf == '\0') & 4;
  pOvfl = (MemPage *)0x0;
  pgnoOvfl = 0;
  if (pPage->hasData == '\0') {
    nData = 0;
  }
  else {
    iVar1 = sqlite3PutVarint(pCell + uVar2,(longlong)nData);
    uVar2 = uVar2 + iVar1;
  }
  iVar1 = sqlite3PutVarint(pCell + uVar2,nKey);
  parseCellPtr(pPage,pCell,&info);
  nPayload = nData;
  if (pPage->intKey == '\0') {
    nPayload = nData + (int)nKey;
    pSrc = pKey;
    nSrc = (int)nKey;
  }
  else {
    pSrc = pData;
    nSrc = nData;
    nData = 0;
  }
  *pnSize = (uint)info.nSize;
  pPrior = pCell + info.iOverflow;
  sVar3 = (size_t)info.nLocal;
  __dest = pCell + uVar2 + iVar1;
  nearby = pgnoOvfl;
  do {
    pgnoOvfl = nearby;
    if (nPayload < 1) {
      releasePage(pToRelease);
      return 0;
    }
    if (sVar3 == 0) {
                    /* Unresolved local var: Pgno pgnoPtrmap@[DW_OP_reg6(ESI)] */
      iVar1 = allocatePage(pBt_00,&pOvfl,&pgnoOvfl,nearby,'\0');
      if ((pBt_00->autoVacuum != '\0') && (nearby != 0)) {
        if (iVar1 != 0) goto LAB_00030db9;
        iVar1 = ptrmapPut(pBt_00,pgnoOvfl,'\x04',nearby);
      }
      if (iVar1 != 0) {
LAB_00030db9:
        releasePage(pToRelease);
        return iVar1;
      }
      put4byte(pPrior,pgnoOvfl);
      releasePage(pToRelease);
      pPrior = pOvfl->aData;
      pToRelease = pOvfl;
      put4byte(pPrior,0);
      __dest = pOvfl->aData + 4;
      sVar3 = pBt_00->usableSize - 4;
    }
    __n = nPayload;
    if ((int)sVar3 < nPayload) {
      __n = sVar3;
    }
    if (nSrc < (int)__n) {
      __n = nSrc;
    }
    memcpy(__dest,pSrc,__n);
    __dest = __dest + __n;
    nPayload = nPayload - __n;
    pSrc = pSrc + __n;
    sVar3 = sVar3 - __n;
    nSrc = nSrc - __n;
    nearby = pgnoOvfl;
    if (nSrc == 0) {
      nSrc = nData;
      pSrc = pData;
    }
  } while( true );
}



