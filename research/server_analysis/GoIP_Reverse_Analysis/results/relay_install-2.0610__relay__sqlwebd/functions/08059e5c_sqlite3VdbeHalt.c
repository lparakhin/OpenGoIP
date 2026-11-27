/* FUNCTION sqlite3VdbeHalt @ 08059e5c */

int32_t sqlite3VdbeHalt(Vdbe *p)

{
  sqlite3 *db;
  Btree *pBVar1;
  int32_t iVar2;
  int iVar3;
  _func_int32_t_Btree_ptr *xFunc;
  int32_t i;
  
                    /* Unresolved local var: sqlite3 * db@[DW_OP_reg7(EDI)] */
  db = p->db;
  xFunc = (_func_int32_t_Btree_ptr *)0x0;
  if (p->magic != -0x420df25d) {
    return 0;
  }
  closeAllCursors(p);
  if (-1 < p->pc) {
    if ((db->autoCommit == '\0') || (db->activeVdbeCnt != 1)) {
      if ((p->rc == 0) || (p->errorAction == 3)) {
        xFunc = sqlite3BtreeCommitStmt;
      }
      else {
        xFunc = sqlite3BtreeRollbackStmt;
        if (p->errorAction != 2) {
          xFunc = sqlite3BtreeRollback;
          db->autoCommit = '\x01';
          abortOtherActiveVdbes(p);
        }
      }
    }
    else {
      if ((p->rc == 0) || (p->errorAction == 3)) {
                    /* Unresolved local var: int32_t rc@[DW_OP_reg2(EDX)] */
        iVar2 = vdbeCommit(db);
        if (iVar2 == 5) {
          return 5;
        }
        if (iVar2 == 0) goto LAB_08059ee4;
        p->rc = iVar2;
      }
      xFunc = sqlite3BtreeRollback;
    }
  }
LAB_08059ee4:
  i = 0;
  if ((xFunc != (_func_int32_t_Btree_ptr *)0x0) && (0 < db->nDb)) {
    iVar3 = 0;
    do {
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: Btree * pBt@[DW_OP_reg0(EAX)] */
      pBVar1 = *(Btree **)((int)&db->aDb->pBt + iVar3);
      if ((pBVar1 != (Btree *)0x0) && (iVar2 = (*xFunc)(pBVar1), p->rc == 0)) {
        p->rc = iVar2;
      }
      iVar3 = iVar3 + 0x70;
      i = i + 1;
    } while ((xFunc != (_func_int32_t_Btree_ptr *)0x0) && (i < db->nDb));
  }
  if ((p->changeCntOn != '\0') && (-1 < p->pc)) {
    if ((xFunc == (_func_int32_t_Btree_ptr *)0x0) || (xFunc == sqlite3BtreeCommitStmt)) {
      iVar2 = p->nChange;
    }
    else {
      iVar2 = 0;
    }
    sqlite3VdbeSetChanges(db,iVar2);
    p->nChange = 0;
  }
  if (p->rc == 0) {
    if ((db->flags & 0x10) != 0) {
      sqlite3CommitInternalChanges(db);
    }
  }
  else {
    sqlite3RollbackInternalChanges(db);
  }
  if (-1 < p->pc) {
    db->activeVdbeCnt = db->activeVdbeCnt + -1;
  }
  p->magic = 0x519c2973;
  return 0;
}



