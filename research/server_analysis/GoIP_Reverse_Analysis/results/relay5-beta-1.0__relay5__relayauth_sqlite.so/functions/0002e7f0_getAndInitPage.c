/* FUNCTION getAndInitPage @ 0002e7f0 */

int __regparm2 getAndInitPage(BtShared *pBt,Pgno pgno,MemPage **ppPage,MemPage *pParent)

{
  int iVar1;
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
  iVar1 = 0xb;
  if (pgno != 0) {
    iVar1 = getPage(pBt,pgno,ppPage);
    if ((iVar1 == 0) && ((*ppPage)->isInit == '\0')) {
      iVar1 = initPage(*ppPage,pParent);
      return iVar1;
    }
  }
  return iVar1;
}



