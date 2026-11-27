/* FUNCTION sqlite3_step @ 0805831c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t sqlite3_step(sqlite3_stmt *pStmt)

{
  sqlite3 *db;
  int32_t iVar1;
  int32_t iVar2;
  u64 uVar3;
  double rNow;
  double rNow_1;
  
                    /* Unresolved local var: Vdbe * p@[???]
                       Unresolved local var: sqlite3 * db@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t rc@[DW_OP_reg7(EDI)] */
  if (pStmt == (sqlite3_stmt *)0x0) {
    return 0x15;
  }
  if (*(int *)(pStmt + 0x50) != -0x420df25d) {
    return 0x15;
  }
  if (pStmt[0x233] != (sqlite3_stmt)0x0) {
    return 4;
  }
  if ((*(int *)(pStmt + 0x78) < 1) && (pStmt[0x234] != (sqlite3_stmt)0x0)) {
    if (*(int *)(pStmt + 0x7c) == 0) {
      *(undefined4 *)(pStmt + 0x7c) = 0x11;
    }
    return 1;
  }
  db = *(sqlite3 **)pStmt;
  iVar1 = sqlite3SafetyOn(db);
  if (iVar1 != 0) {
LAB_08058510:
    *(undefined4 *)(pStmt + 0x7c) = 0x15;
    return 0x15;
  }
  if (*(int *)(pStmt + 0x78) < 0) {
    if ((db->xTrace != (_func_void_void_ptr_char_ptr *)0x0) && ((db->init).busy == '\0')) {
      sqlite3SafetyOff(db);
      (*db->xTrace)(db->pTraceArg,
                    *(char **)(*(int *)(pStmt + 0x18) + -8 + *(int *)(pStmt + 0x10) * 0x14));
      iVar1 = sqlite3SafetyOn(db);
      if (iVar1 != 0) goto LAB_08058510;
    }
    if ((db->xProfile != (_func_void_void_ptr_char_ptr_u64 *)0x0) && ((db->init).busy == '\0')) {
      sqlite3OsCurrentTime(&rNow_1);
      *(longlong *)(pStmt + 0x23c) =
           (longlong)
           ROUND((rNow_1 - (double)(int)ROUND(rNow_1)) * _DAT_0808aa60 * _DAT_0808aa68 *
                 _DAT_0808aa70);
    }
    db->activeVdbeCnt = db->activeVdbeCnt + 1;
    *(undefined4 *)(pStmt + 0x78) = 0;
  }
  if (pStmt[0x231] == (sqlite3_stmt)0x0) {
    iVar1 = sqlite3VdbeExec((Vdbe *)pStmt);
  }
  else {
    iVar1 = sqlite3VdbeList((Vdbe *)pStmt);
  }
  iVar2 = sqlite3SafetyOff(db);
  if (iVar2 != 0) {
    iVar1 = 0x15;
  }
  if (((iVar1 != 100) && (db->xProfile != (_func_void_void_ptr_char_ptr_u64 *)0x0)) &&
     ((db->init).busy == '\0')) {
                    /* Unresolved local var: u64 elapseTime@[???] */
    sqlite3OsCurrentTime(&rNow);
    uVar3 = __fixunsdfdi((rNow - (double)(int)ROUND(rNow)) * _DAT_0808aa60 * _DAT_0808aa68 *
                         _DAT_0808aa70 - (double)*(longlong *)(pStmt + 0x23c));
    (*db->xProfile)(db->pProfileArg,
                    *(char **)(*(int *)(pStmt + 0x18) + -8 + *(int *)(pStmt + 0x10) * 0x14),uVar3);
  }
  sqlite3Error(*(sqlite3 **)pStmt,iVar1,(char *)((*(int *)(pStmt + 0x22c) == 0) - 1 & 0x808b046),
               *(undefined4 *)(pStmt + 0x22c));
  return iVar1;
}



