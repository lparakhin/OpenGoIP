/* FUNCTION sqliteViewResetAll @ 08064b24 */

void sqliteViewResetAll(sqlite3 *db,int32_t idx)

{
  Db *pDVar1;
  HashElem *pHVar2;
  
                    /* Unresolved local var: HashElem * i@[DW_OP_reg3(EBX)] */
  pDVar1 = db->aDb;
  if ((pDVar1[idx].flags & 2) != 0) {
    pHVar2 = pDVar1[idx].tblHash.first;
    if (pHVar2 != (HashElem *)0x0) {
      do {
                    /* Unresolved local var: Table * pTab@[DW_OP_reg0(EAX)] */
        if (pHVar2->data->pSelect != (Select *)0x0) {
          sqliteResetColumnNames(pHVar2->data);
        }
        pHVar2 = pHVar2->next;
      } while (pHVar2 != (HashElem *)0x0);
      pDVar1 = db->aDb;
    }
    pDVar1[idx].flags = pDVar1[idx].flags & 0xfffd;
  }
  return;
}



