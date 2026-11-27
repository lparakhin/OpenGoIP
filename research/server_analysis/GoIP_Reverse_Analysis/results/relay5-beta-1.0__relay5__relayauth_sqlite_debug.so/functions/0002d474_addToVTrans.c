/* FUNCTION addToVTrans @ 0002d474 */

int __regparm3 addToVTrans(sqlite3 *db,sqlite3_vtab *pVtab)

{
  sqlite3_vtab **ppsVar1;
  int iVar2;
  sqlite3_vtab **ppsVar3;
  sqlite3_vtab **aVTrans;
  sqlite3_vtab *pVtab_local;
  
                    /* Unresolved local var: int ARRAY_INCR@[???] */
  iVar2 = db->nVTrans;
  if (iVar2 % 5 == 0) {
                    /* Unresolved local var: int nBytes@[DW_OP_reg0(EAX)] */
    ppsVar1 = sqlite3Realloc(db->aVTrans,iVar2 * 4 + 0x14);
    if (ppsVar1 == (sqlite3_vtab **)0x0) {
      return 7;
    }
    ppsVar3 = ppsVar1 + db->nVTrans;
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppsVar3 = (sqlite3_vtab *)0x0;
      ppsVar3 = ppsVar3 + 1;
    }
    db->aVTrans = ppsVar1;
    iVar2 = db->nVTrans;
  }
  db->aVTrans[iVar2] = pVtab;
  db->nVTrans = iVar2 + 1;
  sqlite3VtabLock(pVtab);
  return 0;
}



