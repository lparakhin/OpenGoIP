/* FUNCTION sqlite3HashClear @ 0003d468 */

void sqlite3HashClear(Hash *pH)

{
  HashElem *pHVar1;
  HashElem *pHVar2;
  
                    /* Unresolved local var: HashElem * elem@[DW_OP_reg3(EBX)] */
  pHVar2 = pH->first;
  pH->first = (HashElem *)0x0;
  if (pH->ht != (_ht *)0x0) {
    (*pH->xFree)(pH->ht);
  }
  pH->ht = (_ht *)0x0;
  pH->htsize = 0;
  while (pHVar2 != (HashElem *)0x0) {
    pHVar1 = pHVar2->next;
    if ((pH->copyKey != '\0') && (pHVar2->pKey != (void *)0x0)) {
      (*pH->xFree)(pHVar2->pKey);
    }
                    /* Unresolved local var: HashElem * next_elem@[DW_OP_reg7(EDI)] */
    (*pH->xFree)(pHVar2);
    pHVar2 = pHVar1;
  }
  pH->count = 0;
  return;
}



