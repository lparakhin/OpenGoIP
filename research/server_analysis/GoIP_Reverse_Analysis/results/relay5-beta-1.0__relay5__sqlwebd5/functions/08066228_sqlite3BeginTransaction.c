/* FUNCTION sqlite3BeginTransaction @ 08066228 */

void sqlite3BeginTransaction(Parse *pParse,int32_t type)

{
  sqlite3 *psVar1;
  int32_t iVar2;
  Vdbe *p;
  int p1;
  int iVar3;
  Vdbe *v;
  
                    /* Unresolved local var: sqlite3 * db@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t i@[DW_OP_reg3(EBX)] */
  if (((((pParse != (Parse *)0x0) && (psVar1 = pParse->db, psVar1 != (sqlite3 *)0x0)) &&
       (psVar1->aDb->pBt != (Btree *)0x0)) && ((pParse->nErr == 0 && (sqlite3_malloc_failed == 0))))
     && ((iVar2 = sqlite3AuthCheck(pParse,0x16,"BEGIN",(char *)0x0,(char *)0x0), iVar2 == 0 &&
         (p = sqlite3GetVdbe(pParse), p != (Vdbe *)0x0)))) {
    if ((type != 0x11) && (p1 = 0, 0 < psVar1->nDb)) {
      do {
        iVar3 = p1 + 1;
        sqlite3VdbeAddOp(p,0x17,p1,(type == 0x13) + 1);
        p1 = iVar3;
      } while (iVar3 < psVar1->nDb);
    }
    sqlite3VdbeAddOp(p,0x18,0,0);
  }
  return;
}



