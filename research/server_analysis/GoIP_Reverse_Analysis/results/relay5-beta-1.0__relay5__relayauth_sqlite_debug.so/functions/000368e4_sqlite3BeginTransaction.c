/* FUNCTION sqlite3BeginTransaction @ 000368e4 */

void sqlite3BeginTransaction(Parse *pParse,int type)

{
  sqlite3 *psVar1;
  int iVar2;
  Vdbe *p;
  int iVar3;
  Vdbe *v;
  
                    /* Unresolved local var: sqlite3 * db@[DW_OP_reg6(ESI)]
                       Unresolved local var: int i@[DW_OP_reg3(EBX)] */
  if (((((pParse != (Parse *)0x0) && (psVar1 = pParse->db, psVar1 != (sqlite3 *)0x0)) &&
       (psVar1->aDb->pBt != (Btree *)0x0)) &&
      ((pParse->nErr == 0 && (iVar2 = sqlite3MallocFailed(), iVar2 == 0)))) &&
     ((iVar2 = sqlite3AuthCheck(pParse,0x16,"BEGIN",(char *)0x0,(char *)0x0), iVar2 == 0 &&
      (p = sqlite3GetVdbe(pParse), p != (Vdbe *)0x0)))) {
    if ((type != 7) && (iVar2 = 0, 0 < psVar1->nDb)) {
      do {
        iVar3 = iVar2 + 1;
        sqlite3VdbeAddOp(p,0x6a,iVar2,(type == 9) + 1);
        iVar2 = iVar3;
      } while (iVar3 < psVar1->nDb);
    }
    sqlite3VdbeAddOp(p,0x11,0,0);
  }
  return;
}



