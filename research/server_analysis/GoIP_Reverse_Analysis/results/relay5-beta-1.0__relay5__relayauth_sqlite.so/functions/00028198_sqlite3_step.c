/* FUNCTION sqlite3_step @ 00028198 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sqlite3_step(sqlite3_stmt *pStmt)

{
  sqlite3 *db;
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 uVar3;
  undefined4 extraout_ECX_00;
  u64 uVar4;
  double rNow;
  double rNow_1;
  
                    /* Unresolved local var: Vdbe * p@[???]
                       Unresolved local var: sqlite3 * db@[DW_OP_reg6(ESI)]
                       Unresolved local var: int rc@[DW_OP_reg7(EDI)] */
  if ((pStmt == (sqlite3_stmt *)0x0) || (*(int *)(pStmt + 0x50) != -0x420df25d)) {
    return 0x15;
  }
  if (pStmt[0x237] != (sqlite3_stmt)0x0) {
    return 4;
  }
  if ((*(int *)(pStmt + 0x7c) < 1) && (pStmt[0x238] != (sqlite3_stmt)0x0)) {
    if (*(int *)(pStmt + 0x80) == 0) {
      *(undefined4 *)(pStmt + 0x80) = 0x11;
    }
    return 1;
  }
  db = *(sqlite3 **)pStmt;
  iVar1 = sqlite3SafetyOn(db);
  if (iVar1 != 0) {
LAB_00028394:
    *(undefined4 *)(pStmt + 0x80) = 0x15;
    return 0x15;
  }
  if (*(int *)(pStmt + 0x7c) < 0) {
    if (db->activeVdbeCnt == 0) {
      (db->u1).isInterrupted = 0;
    }
    if ((db->xTrace != (_func_void_void_ptr_char_ptr *)0x0) && ((db->init).busy == '\0')) {
      sqlite3SafetyOff(db);
      (*db->xTrace)(db->pTraceArg,
                    *(char **)(*(int *)(pStmt + 0x10) * 0x14 + *(int *)(pStmt + 0x18) + -8));
      iVar1 = sqlite3SafetyOn(db);
      if (iVar1 != 0) goto LAB_00028394;
    }
    if ((db->xProfile != (_func_void_void_ptr_char_ptr_u64 *)0x0) && ((db->init).busy == '\0')) {
      sqlite3UnixCurrentTime(&rNow_1);
      *(longlong *)(pStmt + 0x240) =
           (longlong)
           ROUND((rNow_1 - (double)(int)ROUND(rNow_1)) * (double)_DAT_0005d3a8 *
                 (double)_DAT_0005d3ac *
                 (double)(float)s_A_knNunable_to_use_function__s_i_0005d3af._1_4_);
    }
    db->activeVdbeCnt = db->activeVdbeCnt + 1;
    *(undefined4 *)(pStmt + 0x7c) = 0;
  }
  if (pStmt[0x235] == (sqlite3_stmt)0x0) {
    iVar1 = sqlite3VdbeExec((Vdbe *)pStmt);
  }
  else {
    iVar1 = sqlite3VdbeList((Vdbe *)pStmt);
  }
  iVar2 = sqlite3SafetyOff(db);
  uVar3 = extraout_ECX;
  if (iVar2 == 0) {
    if (iVar1 == 100) goto LAB_00028238;
  }
  else {
    iVar1 = 0x15;
  }
  if ((db->xProfile != (_func_void_void_ptr_char_ptr_u64 *)0x0) && ((db->init).busy == '\0')) {
                    /* Unresolved local var: u64 elapseTime@[???] */
    sqlite3UnixCurrentTime(&rNow);
    uVar4 = __fixunsdfdi((rNow - (double)(int)ROUND(rNow)) * (double)_DAT_0005d3a8 *
                         (double)_DAT_0005d3ac *
                         (double)(float)s_A_knNunable_to_use_function__s_i_0005d3af._1_4_ -
                         (double)*(longlong *)(pStmt + 0x240));
    (*db->xProfile)(db->pProfileArg,
                    *(char **)(*(int *)(pStmt + 0x10) * 0x14 + *(int *)(pStmt + 0x18) + -8),uVar4);
    uVar3 = extraout_ECX_00;
  }
LAB_00028238:
  sqlite3Error(*(sqlite3 **)pStmt,iVar1,(char *)0x0,uVar3);
  iVar2 = sqlite3ApiExit(*(sqlite3 **)pStmt,*(int *)(pStmt + 0x80));
  *(int *)(pStmt + 0x80) = iVar2;
  return iVar1;
}



