/* FUNCTION sqlite3VtabSync @ 0002d7c0 */

int sqlite3VtabSync(sqlite3 *db,int rc2)

{
  sqlite3_vtab **ppsVar1;
  _func_int_sqlite3_vtab_ptr *p_Var2;
  int iVar3;
  int iVar4;
  sqlite3_vtab *psVar5;
  int i;
  
                    /* Unresolved local var: int rc@[DW_OP_reg6(ESI)]
                       Unresolved local var: int rcsafety@[DW_OP_reg0(EAX)]
                       Unresolved local var: sqlite3_vtab * * aVTrans@[DW_OP_reg7(EDI)] */
  ppsVar1 = db->aVTrans;
  if (rc2 != 0) {
    return rc2;
  }
  iVar3 = sqlite3SafetyOff(db);
  i = 0;
  if (((iVar3 == 0) && (0 < db->nVTrans)) && (psVar5 = *ppsVar1, psVar5 != (sqlite3_vtab *)0x0)) {
    db->aVTrans = (sqlite3_vtab **)0x0;
    do {
                    /* Unresolved local var: sqlite3_vtab * pVtab@[???]
                       Unresolved local var: _func_int_sqlite3_vtab_ptr * x@[DW_OP_reg0(EAX)] */
      p_Var2 = psVar5->pModule->xSync;
      if (p_Var2 != (_func_int_sqlite3_vtab_ptr *)0x0) {
        iVar3 = (*p_Var2)(psVar5);
      }
      i = i + 1;
    } while (((iVar3 == 0) && (i < db->nVTrans)) &&
            (psVar5 = ppsVar1[i], psVar5 != (sqlite3_vtab *)0x0));
  }
  db->aVTrans = ppsVar1;
  iVar4 = sqlite3SafetyOn(db);
  if (iVar3 == 0) {
    iVar3 = iVar4;
  }
  return iVar3;
}



