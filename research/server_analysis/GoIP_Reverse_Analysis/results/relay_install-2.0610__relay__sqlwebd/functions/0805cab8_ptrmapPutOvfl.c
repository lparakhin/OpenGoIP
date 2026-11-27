/* FUNCTION ptrmapPutOvfl @ 0805cab8 */

int32_t ptrmapPutOvfl(MemPage *pPage,int32_t iCell)

{
  u8 *pCell;
  int32_t iVar1;
  
                    /* Unresolved local var: u8 * pCell@[DW_OP_reg0(EAX)] */
  pCell = findOverflowCell(pPage,iCell);
  iVar1 = ptrmapPutOvflPtr(pPage,pCell);
  return iVar1;
}



