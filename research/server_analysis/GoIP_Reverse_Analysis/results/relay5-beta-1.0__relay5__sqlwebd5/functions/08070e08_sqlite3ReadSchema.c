/* FUNCTION sqlite3ReadSchema @ 08070e08 */

int32_t sqlite3ReadSchema(Parse *pParse)

{
  sqlite3 *db;
  int32_t iVar1;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: sqlite3 * db@[DW_OP_reg2(EDX)] */
  db = pParse->db;
  iVar1 = 0;
  if (((db->init).busy == '\0') && ((db->flags & 2) == 0)) {
    iVar1 = sqlite3Init(db,&pParse->zErrMsg);
  }
  if (iVar1 != 0) {
    pParse->rc = iVar1;
    pParse->nErr = pParse->nErr + 1;
  }
  return iVar1;
}



