/* FUNCTION merge_pagelist @ 000413d8 */

PgHdr * __regparm3 merge_pagelist(PgHdr *pA,PgHdr *pB)

{
  PgHdr *pPVar1;
  PgHdr *pPVar2;
  PgHdr *pPVar3;
  PgHdr result;
  
                    /* Unresolved local var: PgHdr * pTail@[DW_OP_reg3(EBX)] */
  pPVar3 = &result;
  while (pPVar2 = pB, pPVar1 = pA, pA != (PgHdr *)0x0) {
    while( true ) {
      pA = pPVar1;
      if (pPVar2 == (PgHdr *)0x0) {
        if (pA != (PgHdr *)0x0) {
          pPVar3->pDirty = pA;
          return result.pDirty;
        }
        goto LAB_00041400;
      }
      if (pPVar2->pgno <= pA->pgno) break;
      pPVar3->pDirty = pA;
      pPVar1 = pA->pDirty;
      pPVar3 = pA;
      if (pA->pDirty == (PgHdr *)0x0) goto LAB_00041400;
    }
    pPVar3->pDirty = pPVar2;
    pB = pPVar2->pDirty;
    pPVar3 = pPVar2;
  }
LAB_00041400:
  pPVar3->pDirty = pPVar2;
  return result.pDirty;
}



