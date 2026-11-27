/* FUNCTION getMask @ 0807d694 */

Bitmask getMask(ExprMaskSet *pMaskSet,int32_t iCursor)

{
  int iVar1;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg1(ECX)] */
  iVar1 = 0;
  if (0 < pMaskSet->n) {
    do {
      if (pMaskSet->ix[iVar1] == iCursor) {
        return 1 << ((byte)iVar1 & 0x1f);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < pMaskSet->n);
  }
  return 0;
}



