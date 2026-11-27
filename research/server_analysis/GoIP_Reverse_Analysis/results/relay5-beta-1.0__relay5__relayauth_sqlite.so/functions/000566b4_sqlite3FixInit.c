/* FUNCTION sqlite3FixInit @ 000566b4 */

int sqlite3FixInit(DbFixer *pFix,Parse *pParse,int iDb,char *zType,Token *pName)

{
  sqlite3 *psVar1;
  
                    /* Unresolved local var: sqlite3 * db@[DW_OP_reg0(EAX)] */
  if ((iDb < 0) || (iDb == 1)) {
    return 0;
  }
  psVar1 = pParse->db;
  pFix->pParse = pParse;
  pFix->zDb = psVar1->aDb[iDb].zName;
  pFix->zType = zType;
  pFix->pName = pName;
  return 1;
}



