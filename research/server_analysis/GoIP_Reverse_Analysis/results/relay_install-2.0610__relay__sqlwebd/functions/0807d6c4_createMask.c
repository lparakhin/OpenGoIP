/* FUNCTION createMask @ 0807d6c4 */

void createMask(ExprMaskSet *pMaskSet,int32_t iCursor)

{
  int iVar1;
  
  iVar1 = pMaskSet->n;
  pMaskSet->ix[iVar1] = iCursor;
  pMaskSet->n = iVar1 + 1;
  return;
}



