/* FUNCTION ptrmapPutOvfl @ 0002e228 */

int __regparm3 ptrmapPutOvfl(MemPage *pPage,int iCell)

{
  u8 *pCell;
  int iVar1;
  
                    /* Unresolved local var: u8 * pCell@[DW_OP_reg0(EAX)] */
  pCell = findOverflowCell(pPage,iCell);
  iVar1 = ptrmapPutOvflPtr(pPage,pCell);
  return iVar1;
}



