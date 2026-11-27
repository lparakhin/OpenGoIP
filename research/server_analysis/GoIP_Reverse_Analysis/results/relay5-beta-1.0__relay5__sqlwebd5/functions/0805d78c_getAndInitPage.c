/* FUNCTION getAndInitPage @ 0805d78c */

int32_t getAndInitPage(Btree *pBt,Pgno pgno,MemPage **ppPage,MemPage *pParent)

{
  int32_t iVar1;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)] */
  iVar1 = 0xb;
  if (pgno != 0) {
    iVar1 = getPage(pBt,pgno,ppPage);
    if ((iVar1 == 0) && ((*ppPage)->isInit == '\0')) {
      iVar1 = initPage(*ppPage,pParent);
    }
  }
  return iVar1;
}



