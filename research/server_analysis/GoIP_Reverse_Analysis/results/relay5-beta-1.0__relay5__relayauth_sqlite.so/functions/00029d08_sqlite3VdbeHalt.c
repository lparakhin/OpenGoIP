/* FUNCTION sqlite3VdbeHalt @ 00029d08 */

int sqlite3VdbeHalt(Vdbe *p)

{
  char cVar1;
  sqlite3 *db_00;
  Btree *pBVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  Db *pDVar10;
  Op *pOVar11;
  int iVar12;
  char *pcVar13;
  int local_4c;
  int local_48;
  char *zFile;
  char *zMainFile;
  char *zMaster;
  int needSync;
  int needXcommit;
  int nTrans;
  int i;
  int isStatement;
  int isSpecialError;
  _func_int_Btree_ptr *xFunc;
  sqlite3 *db;
  OsFile *master;
  u32 random;
  
                    /* Unresolved local var: int i@[DW_OP_reg7(EDI)] */
  db_00 = p->db;
  xFunc = (_func_int_Btree_ptr *)0x0;
  iVar6 = sqlite3MallocFailed();
  if (iVar6 != 0) {
    p->rc = 7;
  }
  if (p->magic != -0x420df25d) {
    closeAllCursors(p);
    return 0;
  }
  closeAllCursors(p);
  if (p->pc < 0) goto LAB_00029e60;
                    /* Unresolved local var: int mrc@[DW_OP_reg0(EAX)] */
  uVar7 = p->rc & 0xff;
  bVar5 = false;
  if ((uVar7 == 7) || (uVar7 == 10)) {
                    /* Unresolved local var: int isReadOnly@[DW_OP_reg3(EBX)] */
    iVar6 = p->nOp;
    bVar5 = true;
    bVar3 = true;
    bVar4 = false;
    if (0 < iVar6) {
      pOVar11 = p->aOp;
      do {
        if (pOVar11->opcode == ')') {
          bVar4 = true;
        }
        else if (pOVar11->opcode == 'j') {
          bVar3 = false;
        }
        pOVar11 = pOVar11 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      if (!bVar3) {
        if ((p->rc != 7) || (!bVar4)) {
          sqlite3AbortOtherActiveVdbes(db_00,p);
          sqlite3RollbackAll(db_00);
          db_00->autoCommit = '\x01';
        }
        else {
          xFunc = sqlite3BtreeRollbackStmt;
        }
      }
    }
  }
  if ((db_00->autoCommit == '\0') || (db_00->activeVdbeCnt != 1)) {
    if (xFunc == (_func_int_Btree_ptr *)0x0) {
      if ((p->rc == 0) || (p->errorAction == 3)) {
        xFunc = sqlite3BtreeCommitStmt;
      }
      else if (p->errorAction == 2) {
        xFunc = sqlite3BtreeRollbackStmt;
      }
      else {
        sqlite3AbortOtherActiveVdbes(db_00,p);
        sqlite3RollbackAll(db_00);
        db_00->autoCommit = '\x01';
      }
    }
  }
  else {
    if ((p->rc == 0) || ((p->errorAction == 3 && (!bVar5)))) {
                    /* Unresolved local var: int rc@[???]
                       Unresolved local var: int rc@[DW_OP_reg7(EDI)] */
      nTrans = 0;
      bVar5 = false;
      iVar6 = sqlite3VtabSync(db_00,0);
      if (iVar6 == 0) {
        iVar12 = db_00->nDb;
        i = 0;
        if (iVar12 < 1) {
LAB_0002a024:
          pcVar9 = sqlite3BtreeGetFilename(db_00->aDb->pBt);
          if ((*pcVar9 == '\0') || (nTrans < 2)) {
            i = 0;
            if (iVar6 == 0) {
              if (0 < db_00->nDb) {
                iVar12 = 0;
                do {
                    /* Unresolved local var: Btree * pBt@[DW_OP_reg0(EAX)] */
                  pBVar2 = *(Btree **)((int)&db_00->aDb->pBt + iVar12);
                  if (pBVar2 != (Btree *)0x0) {
                    iVar6 = sqlite3BtreeSync(pBVar2,(char *)0x0);
                  }
                  i = i + 1;
                  iVar12 = iVar12 + 0x18;
                  if (iVar6 != 0) goto LAB_0002a23d;
                } while (i < db_00->nDb);
              }
              iVar12 = db_00->nDb;
              i = 0;
              if (0 < iVar12) {
                iVar8 = 0;
                do {
                    /* Unresolved local var: Btree * pBt@[DW_OP_reg0(EAX)] */
                  pBVar2 = *(Btree **)((int)&db_00->aDb->pBt + iVar8);
                  if (pBVar2 != (Btree *)0x0) {
                    sqlite3BtreeCommit(pBVar2);
                    iVar12 = db_00->nDb;
                  }
                  i = i + 1;
                  iVar8 = iVar8 + 0x18;
                } while (i < iVar12);
              }
LAB_0002a32f:
              sqlite3VtabCommit(db_00);
            }
          }
          else {
            bVar5 = false;
            zMaster = (char *)0x0;
            pcVar9 = sqlite3BtreeGetFilename(db_00->aDb->pBt);
            master = (OsFile *)0x0;
            do {
              sqlite3FreeX(zMaster);
              sqlite3Randomness(4,&random);
              zMaster = sqlite3MPrintf("%s-mj%08X",pcVar9,random & 0x7fffffff);
              if (zMaster == (char *)0x0) {
                iVar6 = 7;
                goto LAB_0002a253;
              }
              iVar6 = sqlite3UnixFileExists(zMaster);
            } while (iVar6 != 0);
            iVar6 = sqlite3UnixOpenExclusive(zMaster,&master,0);
            if (iVar6 == 0) {
              iVar6 = db_00->nDb;
              i = 0;
              if (iVar6 < 1) {
                pDVar10 = db_00->aDb;
              }
              else {
                pDVar10 = db_00->aDb;
                local_4c = 0;
                do {
                    /* Unresolved local var: Btree * pBt@[DW_OP_reg3(EBX)] */
                  pBVar2 = *(Btree **)((int)&pDVar10->pBt + local_4c);
                  if ((i != 1) && (pBVar2 != (Btree *)0x0)) {
                    iVar6 = sqlite3BtreeIsInTrans(pBVar2);
                    if (iVar6 == 0) {
                      iVar6 = db_00->nDb;
                    }
                    else {
                      pcVar9 = sqlite3BtreeGetJournalname(pBVar2);
                      if (*pcVar9 != '\0') {
                        if ((!bVar5) && (iVar6 = sqlite3BtreeSyncDisabled(pBVar2), iVar6 == 0)) {
                          bVar5 = true;
                        }
                        uVar7 = 0xffffffff;
                        pcVar13 = pcVar9;
                        do {
                          if (uVar7 == 0) break;
                          uVar7 = uVar7 - 1;
                          cVar1 = *pcVar13;
                          pcVar13 = pcVar13 + 1;
                        } while (cVar1 != '\0');
                        iVar6 = sqlite3OsWrite(master,pcVar9,~uVar7);
                        if (iVar6 != 0) goto LAB_0002a21c;
                      }
                      iVar6 = db_00->nDb;
                    }
                    pDVar10 = db_00->aDb;
                  }
                  i = i + 1;
                  local_4c = local_4c + 0x18;
                } while (i < iVar6);
              }
              pcVar9 = sqlite3BtreeGetDirname(pDVar10->pBt);
              iVar6 = sqlite3OsOpenDirectory(master,pcVar9);
              if ((iVar6 != 0) || ((bVar5 && (iVar6 = sqlite3OsSync(master,0), iVar6 != 0)))) {
LAB_0002a21c:
                sqlite3OsClose(&master);
                sqlite3UnixDelete(zMaster);
              }
              else {
                i = 0;
                if ((iVar6 == 0) && (0 < db_00->nDb)) {
                  local_48 = 0;
                  do {
                    /* Unresolved local var: Btree * pBt@[DW_OP_reg3(EBX)] */
                    pBVar2 = *(Btree **)((int)&db_00->aDb->pBt + local_48);
                    if ((pBVar2 != (Btree *)0x0) &&
                       (iVar12 = sqlite3BtreeIsInTrans(pBVar2), iVar12 != 0)) {
                      iVar6 = sqlite3BtreeSync(pBVar2,zMaster);
                    }
                    i = i + 1;
                    local_48 = local_48 + 0x18;
                  } while ((iVar6 == 0) && (i < db_00->nDb));
                }
                sqlite3OsClose(&master);
                if (iVar6 == 0) {
                  iVar6 = sqlite3UnixDelete(zMaster);
                  if (iVar6 == 0) {
                    sqlite3FreeX(zMaster);
                    iVar6 = sqlite3UnixSyncDirectory(pcVar9);
                    if (iVar6 == 0) {
                      iVar12 = db_00->nDb;
                      i = 0;
                      if (0 < iVar12) {
                        iVar8 = 0;
                        do {
                    /* Unresolved local var: Btree * pBt@[DW_OP_reg0(EAX)] */
                          pBVar2 = *(Btree **)((int)&db_00->aDb->pBt + iVar8);
                          if (pBVar2 != (Btree *)0x0) {
                            sqlite3BtreeCommit(pBVar2);
                            iVar12 = db_00->nDb;
                          }
                          i = i + 1;
                          iVar8 = iVar8 + 0x18;
                        } while (i < iVar12);
                      }
                      goto LAB_0002a32f;
                    }
                  }
                  goto LAB_0002a23d;
                }
              }
            }
            sqlite3FreeX(zMaster);
          }
          goto LAB_0002a23d;
        }
        iVar8 = 0;
        do {
                    /* Unresolved local var: Btree * pBt@[DW_OP_reg0(EAX)] */
          pBVar2 = *(Btree **)((int)&db_00->aDb->pBt + iVar8);
          if (pBVar2 != (Btree *)0x0) {
            iVar12 = sqlite3BtreeIsInTrans(pBVar2);
            if (iVar12 == 0) {
              iVar12 = db_00->nDb;
            }
            else {
              bVar5 = true;
              if (i != 1) {
                nTrans = nTrans + 1;
              }
              iVar12 = db_00->nDb;
            }
          }
          i = i + 1;
          iVar8 = iVar8 + 0x18;
        } while (i < iVar12);
        if ((!bVar5) || (db_00->xCommitCallback == (_func_int_void_ptr *)0x0)) goto LAB_0002a024;
        sqlite3SafetyOff(db_00);
        iVar12 = (*db_00->xCommitCallback)(db_00->pCommitArg);
        sqlite3SafetyOn(db_00);
        iVar6 = 0x13;
        if (iVar12 == 0) {
          iVar6 = 0;
          goto LAB_0002a024;
        }
      }
      else {
LAB_0002a23d:
        if (iVar6 == 5) {
          return 5;
        }
        if (iVar6 == 0) {
          sqlite3CommitInternalChanges(db_00);
          goto LAB_00029da2;
        }
      }
LAB_0002a253:
      p->rc = iVar6;
    }
    sqlite3RollbackAll(db_00);
  }
LAB_00029da2:
  iVar6 = 0;
  if ((xFunc != (_func_int_Btree_ptr *)0x0) && (0 < db_00->nDb)) {
    iVar12 = 0;
    do {
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: Btree * pBt@[DW_OP_reg0(EAX)] */
      pBVar2 = *(Btree **)((int)&db_00->aDb->pBt + iVar12);
      if (((pBVar2 != (Btree *)0x0) && (iVar8 = (*xFunc)(pBVar2), iVar8 != 0)) &&
         ((p->rc == 0 || (p->rc == 0x13)))) {
        p->rc = iVar8;
        sqlite3SetString(&p->zErrMsg,0);
      }
      iVar6 = iVar6 + 1;
      iVar12 = iVar12 + 0x18;
    } while ((xFunc != (_func_int_Btree_ptr *)0x0) && (iVar6 < db_00->nDb));
  }
  if ((p->changeCntOn != '\0') && (-1 < p->pc)) {
    if ((xFunc == (_func_int_Btree_ptr *)0x0) || (xFunc == sqlite3BtreeCommitStmt)) {
      iVar6 = p->nChange;
    }
    else {
      iVar6 = 0;
    }
    sqlite3VdbeSetChanges(db_00,iVar6);
    p->nChange = 0;
  }
  if ((p->rc != 0) && ((db_00->flags & 0x10) != 0)) {
    sqlite3ResetInternalSchema(db_00,0);
    db_00->flags = db_00->flags | 0x10;
  }
  if (-1 < p->pc) {
    db_00->activeVdbeCnt = db_00->activeVdbeCnt + -1;
  }
LAB_00029e60:
  p->magic = 0x519c2973;
  return 0;
}



