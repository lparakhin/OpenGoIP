/* FUNCTION sqlite3HashClear @ 0806b2fc */

void sqlite3HashClear(Hash *pH)

{
  HashElem *p;
  HashElem *pHVar1;
  
                    /* Unresolved local var: HashElem * elem@[DW_OP_reg3(EBX)] */
  p = pH->first;
  pH->first = (HashElem *)0x0;
  if (pH->ht != (_ht *)0x0) {
    sqlite3FreeX(pH->ht);
  }
  pH->ht = (_ht *)0x0;
  pH->htsize = 0;
  while (p != (HashElem *)0x0) {
                    /* Unresolved local var: HashElem * next_elem@[DW_OP_reg6(ESI)] */
    pHVar1 = p->next;
    if ((pH->copyKey != '\0') && (p->pKey != (void *)0x0)) {
      sqlite3FreeX(p->pKey);
    }
    sqlite3FreeX(p);
    p = pHVar1;
  }
  pH->count = 0;
  return;
}



