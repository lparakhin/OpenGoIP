/* FUNCTION findOverflowCell @ 0002dfac */

u8 * __regparm3 findOverflowCell(MemPage *pPage,int iCell)

{
  u8 *puVar1;
  u16 *puVar2;
  int iVar3;
  _OvflCell *p_Var4;
  
                    /* Unresolved local var: int i@[DW_OP_reg2(EDX)] */
  iVar3 = pPage->nOverflow - 1;
  if (-1 < iVar3) {
    p_Var4 = pPage->aOvfl + (pPage->nOverflow - 4);
    puVar2 = &p_Var4[3].idx;
    do {
                    /* Unresolved local var: int k@[DW_OP_reg0(EAX)]
                       Unresolved local var: _OvflCell * pOvfl@[???] */
      if ((int)(uint)*puVar2 <= iCell) {
        if ((uint)*puVar2 == iCell) {
          return p_Var4[3].pCell;
        }
        iCell = iCell - 1;
      }
      p_Var4 = p_Var4 + -1;
      puVar2 = puVar2 + -4;
      iVar3 = iVar3 + -1;
    } while (-1 < iVar3);
  }
  puVar1 = findCell(pPage,iCell);
  return puVar1;
}



