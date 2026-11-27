/* FUNCTION findCell @ 0002e010 */

u8 * __regparm3 findCell(MemPage *pPage,int iCell)

{
  u8 *puVar1;
  u32 uVar2;
  
                    /* Unresolved local var: u8 * data@[DW_OP_reg3(EBX)] */
  puVar1 = pPage->aData;
  uVar2 = get2byte(puVar1 + (uint)pPage->cellOffset + iCell * 2);
  return puVar1 + uVar2;
}



