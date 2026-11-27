/* FUNCTION findOverflowCell @ 0805c8c4 */

/* WARNING: Variable defined which should be unmapped: pPage_local */

u8 * findOverflowCell(MemPage *pPage,int32_t iCell)

{
  _OvflCell *p_Var1;
  u8 *puVar2;
  u16 *puVar3;
  int iVar4;
  MemPage *pPage_local;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg3(EBX)] */
  iVar4 = pPage->nOverflow - 1;
  if (-1 < iVar4) {
    p_Var1 = pPage->aOvfl + (pPage->nOverflow - 4);
    puVar3 = &p_Var1[3].idx;
    do {
                    /* Unresolved local var: int32_t k@[DW_OP_reg2(EDX)]
                       Unresolved local var: _OvflCell * pOvfl@[???] */
      if ((int)(uint)*puVar3 <= iCell) {
        if ((uint)*puVar3 == iCell) {
          return p_Var1[3].pCell;
        }
        iCell = iCell - 1;
      }
      puVar3 = puVar3 + -4;
      iVar4 = iVar4 + -1;
      p_Var1 = p_Var1 + -1;
    } while (-1 < iVar4);
  }
  puVar2 = findCell(pPage,iCell);
  return puVar2;
}



