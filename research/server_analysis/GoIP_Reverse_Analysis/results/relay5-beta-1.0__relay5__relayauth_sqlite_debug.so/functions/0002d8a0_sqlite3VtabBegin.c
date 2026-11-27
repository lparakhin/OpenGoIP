/* FUNCTION sqlite3VtabBegin @ 0002d8a0 */

int sqlite3VtabBegin(sqlite3 *db,sqlite3_vtab *pVtab)

{
  sqlite3_vtab **ppsVar1;
  _func_int_sqlite3_vtab_ptr *p_Var2;
  sqlite3_vtab *psVar3;
  int iVar4;
  
                    /* Unresolved local var: int rc@[DW_OP_reg1(ECX)]
                       Unresolved local var: sqlite3_module * pModule@[DW_OP_reg0(EAX)] */
  ppsVar1 = db->aVTrans;
  if (((ppsVar1 != (sqlite3_vtab **)0x0) || (iVar4 = 6, db->nVTrans < 1)) &&
     (iVar4 = 0, pVtab != (sqlite3_vtab *)0x0)) {
    p_Var2 = pVtab->pModule->xBegin;
    iVar4 = 0;
    if (p_Var2 != (_func_int_sqlite3_vtab_ptr *)0x0) {
                    /* Unresolved local var: int i@[DW_OP_reg0(EAX)] */
      iVar4 = 0;
      if (0 < db->nVTrans) {
        psVar3 = *ppsVar1;
        while (psVar3 != (sqlite3_vtab *)0x0) {
          if (ppsVar1[iVar4] == pVtab) {
            return 0;
          }
          iVar4 = iVar4 + 1;
          if (db->nVTrans <= iVar4) break;
          psVar3 = ppsVar1[iVar4];
        }
      }
      iVar4 = (*p_Var2)(pVtab);
      if (iVar4 != 0) {
        return iVar4;
      }
      iVar4 = addToVTrans(db,pVtab);
    }
  }
  return iVar4;
}



