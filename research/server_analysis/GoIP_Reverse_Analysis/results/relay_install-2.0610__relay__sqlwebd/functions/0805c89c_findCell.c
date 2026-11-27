/* FUNCTION findCell @ 0805c89c */

u8 * findCell(MemPage *pPage,int32_t iCell)

{
  u8 *puVar1;
  u32 uVar2;
  
                    /* Unresolved local var: u8 * data@[DW_OP_reg3(EBX)] */
  puVar1 = pPage->aData;
  uVar2 = get2byte(puVar1 + (uint)pPage->cellOffset + iCell * 2);
  return puVar1 + uVar2;
}



