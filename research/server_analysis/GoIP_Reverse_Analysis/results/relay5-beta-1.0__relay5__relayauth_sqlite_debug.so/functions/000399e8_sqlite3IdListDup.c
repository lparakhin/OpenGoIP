/* FUNCTION sqlite3IdListDup @ 000399e8 */

/* WARNING: Unknown calling convention */

IdList * sqlite3IdListDup(IdList *p)

{
  IdList_item *pIVar1;
  IdList *p_00;
  IdList_item *pIVar2;
  char *pcVar3;
  IdList *pIVar4;
  int iVar5;
  IdList *pNew;
  
                    /* Unresolved local var: int i@[DW_OP_reg7(EDI)] */
  pIVar4 = (IdList *)0x0;
  if (p != (IdList *)0x0) {
    p_00 = sqlite3MallocRaw(0xc,1);
    pIVar4 = (IdList *)0x0;
    if (p_00 != (IdList *)0x0) {
      iVar5 = p->nId;
      p_00->nAlloc = iVar5;
      p_00->nId = iVar5;
      pIVar2 = sqlite3MallocRaw(p->nId << 3,1);
      p_00->a = pIVar2;
      if (pIVar2 == (IdList_item *)0x0) {
        sqlite3FreeX(p_00);
        pIVar4 = (IdList *)0x0;
      }
      else {
        iVar5 = 0;
        if (0 < p->nId) {
          while( true ) {
                    /* Unresolved local var: IdList_item * pNewItem@[DW_OP_reg6(ESI)]
                       Unresolved local var: IdList_item * pOldItem@[DW_OP_reg3(EBX)] */
            pIVar1 = p->a;
            pcVar3 = sqlite3StrDup(pIVar1[iVar5].zName);
            pIVar2[iVar5].zName = pcVar3;
            pIVar2[iVar5].idx = pIVar1[iVar5].idx;
            iVar5 = iVar5 + 1;
            if (p->nId <= iVar5) break;
            pIVar2 = p_00->a;
          }
        }
        pIVar4 = p_00;
      }
    }
  }
  return pIVar4;
}



