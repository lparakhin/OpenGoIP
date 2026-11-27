/* FUNCTION sqlite3ExpirePreparedStatements @ 0805aac0 */

void sqlite3ExpirePreparedStatements(sqlite3 *db)

{
  Vdbe *pVVar1;
  
                    /* Unresolved local var: Vdbe * p@[DW_OP_reg0(EAX)] */
  for (pVVar1 = db->pVdbe; pVVar1 != (Vdbe *)0x0; pVVar1 = pVVar1->pNext) {
    pVVar1->expired = '\x01';
  }
  return;
}



