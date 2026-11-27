/* FUNCTION sqlite3IdListDelete @ 08065f80 */

void sqlite3IdListDelete(IdList *pList)

{
  IdList_item *pIVar1;
  int iVar2;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg3(EBX)] */
  if (pList == (IdList *)0x0) {
    return;
  }
  iVar2 = 0;
  if (0 < pList->nId) {
    do {
      pIVar1 = pList->a + iVar2;
      iVar2 = iVar2 + 1;
      sqlite3FreeX(pIVar1->zName);
    } while (iVar2 < pList->nId);
  }
  sqlite3FreeX(pList->a);
  sqlite3FreeX(pList);
  return;
}



