/* FUNCTION sqlite3ReadSchema @ 00043390 */

int sqlite3ReadSchema(Parse *pParse)

{
  int iVar1;
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: sqlite3 * db@[DW_OP_reg2(EDX)] */
  if ((pParse->db->init).busy == '\0') {
    iVar1 = sqlite3Init(pParse->db,&pParse->zErrMsg);
    if (iVar1 != 0) {
      pParse->rc = iVar1;
      pParse->nErr = pParse->nErr + 1;
      return iVar1;
    }
  }
  return 0;
}



