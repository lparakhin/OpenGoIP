/* FUNCTION getMask @ 00051af4 */

Bitmask __regparm3 getMask(ExprMaskSet *pMaskSet,int iCursor)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  
                    /* Unresolved local var: int i@[DW_OP_reg1(ECX)] */
  iVar1 = pMaskSet->n;
  iVar3 = 0;
  bVar5 = false;
  bVar4 = iVar1 == 0;
  iVar2 = iVar1;
  while( true ) {
    if (bVar4 || bVar5 != iVar2 < 0) {
      return 0;
    }
    if (pMaskSet->ix[iVar3] == iCursor) break;
    iVar3 = iVar3 + 1;
    bVar5 = SBORROW4(iVar1,iVar3);
    iVar2 = iVar1 - iVar3;
    bVar4 = iVar1 == iVar3;
  }
  return 1 << ((byte)iVar3 & 0x1f);
}



