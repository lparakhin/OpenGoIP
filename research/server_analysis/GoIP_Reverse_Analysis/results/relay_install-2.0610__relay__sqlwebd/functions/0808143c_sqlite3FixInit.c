/* FUNCTION sqlite3FixInit @ 0808143c */

int32_t sqlite3FixInit(DbFixer *pFix,Parse *pParse,int32_t iDb,char *zType,Token *pName)

{
  sqlite3 *psVar1;
  int32_t iVar2;
  
                    /* Unresolved local var: sqlite3 * db@[DW_OP_reg0(EAX)] */
  if ((iDb < 0) || (iDb == 1)) {
    iVar2 = 0;
  }
  else {
    psVar1 = pParse->db;
    pFix->pParse = pParse;
    pFix->zDb = psVar1->aDb[iDb].zName;
    pFix->zType = zType;
    pFix->pName = pName;
    iVar2 = 1;
  }
  return iVar2;
}



