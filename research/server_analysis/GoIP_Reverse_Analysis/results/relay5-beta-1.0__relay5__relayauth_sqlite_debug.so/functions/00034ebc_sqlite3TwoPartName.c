/* FUNCTION sqlite3TwoPartName @ 00034ebc */

int sqlite3TwoPartName(Parse *pParse,Token *pName1,Token *pName2,Token **pUnqual)

{
  sqlite3 *db;
  int iVar1;
  
                    /* Unresolved local var: int iDb@[DW_OP_reg0(EAX)]
                       Unresolved local var: sqlite3 * db@[DW_OP_reg1(ECX)] */
  db = pParse->db;
  if ((pName2 == (Token *)0x0) || (pName2->n == 0)) {
    *pUnqual = pName1;
    return (db->init).iDb;
  }
  *pUnqual = pName2;
  iVar1 = sqlite3FindDb(db,pName1);
  if (iVar1 < 0) {
    sqlite3ErrorMsg(pParse,"unknown database %T",pName1,iVar1);
    pParse->nErr = pParse->nErr + 1;
    iVar1 = -1;
  }
  return iVar1;
}



