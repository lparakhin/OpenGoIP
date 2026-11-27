/* FUNCTION sqlite3VtabCallDestroy @ 0002d628 */

int sqlite3VtabCallDestroy(sqlite3 *db,int iDb,char *zTab)

{
  _func_int_sqlite3_vtab_ptr *p_Var1;
  Table *pTVar2;
  int iVar3;
  _func_int_sqlite3_vtab_ptr *xDestroy;
  
                    /* Unresolved local var: int rc@[DW_OP_reg7(EDI)]
                       Unresolved local var: Table * pTab@[DW_OP_reg3(EBX)] */
  pTVar2 = sqlite3FindTable(db,zTab,db->aDb[iDb].zName);
  iVar3 = 0;
  if (pTVar2->pVtab != (sqlite3_vtab *)0x0) {
    p_Var1 = pTVar2->pMod->pModule->xDestroy;
    iVar3 = sqlite3SafetyOff(db);
    if (p_Var1 != (_func_int_sqlite3_vtab_ptr *)0x0) {
      iVar3 = (*p_Var1)(pTVar2->pVtab);
    }
    sqlite3SafetyOn(db);
    if (iVar3 == 0) {
      pTVar2->pVtab = (sqlite3_vtab *)0x0;
      return 0;
    }
  }
  return iVar3;
}



