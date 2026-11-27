/* FUNCTION sqlite3IdListDup @ 08067e6c */

/* WARNING: Unknown calling convention */

IdList * sqlite3IdListDup(IdList *p)

{
  int32_t iVar1;
  IdList *p_00;
  IdList_item *pIVar2;
  char *pcVar3;
  IdList *pIVar4;
  IdList_item *pIVar5;
  int32_t i;
  
                    /* Unresolved local var: IdList * pNew@[DW_OP_reg7(EDI)] */
  pIVar4 = (IdList *)0x0;
  if (p != (IdList *)0x0) {
    p_00 = sqlite3MallocRaw(0xc);
    pIVar4 = (IdList *)0x0;
    if (p_00 != (IdList *)0x0) {
      iVar1 = p->nId;
      p_00->nId = iVar1;
      p_00->nAlloc = iVar1;
      pIVar2 = sqlite3MallocRaw(p->nId << 3);
      p_00->a = pIVar2;
      if (pIVar2 == (IdList_item *)0x0) {
        sqlite3FreeX(p_00);
        pIVar4 = (IdList *)0x0;
      }
      else {
        i = 0;
        if (0 < p->nId) {
          do {
                    /* Unresolved local var: IdList_item * pNewItem@[DW_OP_reg6(ESI)]
                       Unresolved local var: IdList_item * pOldItem@[DW_OP_reg3(EBX)] */
            pIVar5 = p_00->a + i;
            pIVar2 = p->a + i;
            pcVar3 = sqlite3StrDup(pIVar2->zName);
            pIVar5->zName = pcVar3;
            i = i + 1;
            pIVar5->idx = pIVar2->idx;
          } while (i < p->nId);
        }
        pIVar4 = p_00;
      }
    }
  }
  return pIVar4;
}



