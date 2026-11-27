/* FUNCTION makeDirty @ 00042098 */

void __regparm3 makeDirty(PgHdr *pPg)

{
  Pager *pPVar1;
  
  if (pPg->dirty == '\0') {
                    /* Unresolved local var: Pager * pPager@[DW_OP_reg1(ECX)] */
    pPVar1 = pPg->pPager;
    pPg->dirty = '\x01';
    pPg->pDirty = pPVar1->pDirty;
    if (pPVar1->pDirty != (PgHdr *)0x0) {
      pPVar1->pDirty->pPrevDirty = pPg;
    }
    pPg->pPrevDirty = (PgHdr *)0x0;
    pPVar1->pDirty = pPg;
  }
  return;
}



