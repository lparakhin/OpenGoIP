/* FUNCTION sqlite3CommitTransaction @ 08065de0 */

void sqlite3CommitTransaction(Parse *pParse)

{
  int32_t iVar1;
  Vdbe *p;
  
                    /* Unresolved local var: sqlite3 * db@[DW_OP_reg0(EAX)]
                       Unresolved local var: Vdbe * v@[DW_OP_reg0(EAX)] */
  if ((((pParse != (Parse *)0x0) && (pParse->db != (sqlite3 *)0x0)) &&
      (pParse->db->aDb->pBt != (Btree *)0x0)) &&
     (((pParse->nErr == 0 && (sqlite3_malloc_failed == 0)) &&
      ((iVar1 = sqlite3AuthCheck(pParse,0x16,"COMMIT",(char *)0x0,(char *)0x0), iVar1 == 0 &&
       (p = sqlite3GetVdbe(pParse), p != (Vdbe *)0x0)))))) {
    sqlite3VdbeAddOp(p,0x18,1,0);
  }
  return;
}



