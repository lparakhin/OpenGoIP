/* FUNCTION sqlite3SrcListLookup @ 080666ec */

/* WARNING: Unknown calling convention */

Table * sqlite3SrcListLookup(Parse *pParse,SrcList *pSrc)

{
  SrcList_item *pSVar1;
  Table *pTVar2;
  int iVar3;
  
                    /* Unresolved local var: Table * pTab@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t i@[DW_OP_reg7(EDI)]
                       Unresolved local var: SrcList_item * pItem@[DW_OP_reg3(EBX)] */
  iVar3 = 0;
  pSVar1 = pSrc->a;
  pTVar2 = (Table *)0x0;
  if (0 < pSrc->nSrc) {
    do {
      pTVar2 = sqlite3LocateTable(pParse,pSVar1->zName,pSVar1->zDatabase);
      sqlite3DeleteTable(pParse->db,pSVar1->pTab);
      pSVar1->pTab = pTVar2;
      if (pTVar2 != (Table *)0x0) {
        pTVar2->nRef = pTVar2->nRef + 1;
      }
      iVar3 = iVar3 + 1;
      pSVar1 = pSVar1 + 1;
    } while (iVar3 < pSrc->nSrc);
  }
  return pTVar2;
}



