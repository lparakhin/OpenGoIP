/* FUNCTION vdbeCommit @ 08059ee0 */

int32_t vdbeCommit(sqlite3 *db)

{
  char cVar1;
  Btree *pBVar2;
  bool bVar3;
  int32_t iVar4;
  char *pcVar5;
  Db *pDVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  OsFile *pOVar10;
  char *pcVar11;
  int32_t i;
  int local_64;
  int local_60;
  char *zFile;
  char *zMainFile;
  char *zMaster;
  int32_t needSync;
  int32_t needXcommit;
  int32_t rc;
  int32_t nTrans;
  u32 random;
  OsFile master;
  
  rc = 0;
  iVar7 = db->nDb;
  nTrans = 0;
  bVar3 = false;
  i = 0;
  if (0 < iVar7) {
    iVar9 = 0;
    do {
                    /* Unresolved local var: Btree * pBt@[DW_OP_reg0(EAX)] */
      pBVar2 = *(Btree **)((int)&db->aDb->pBt + iVar9);
      if (pBVar2 != (Btree *)0x0) {
        iVar4 = sqlite3BtreeIsInTrans(pBVar2);
        if ((iVar4 != 0) && (bVar3 = true, i != 1)) {
          nTrans = nTrans + 1;
        }
        iVar7 = db->nDb;
      }
      i = i + 1;
      iVar9 = iVar9 + 0x70;
    } while (i < iVar7);
  }
  if ((bVar3) && (db->xCommitCallback != (__io_close_fn *)0x0)) {
                    /* Unresolved local var: int32_t rc@[DW_OP_reg3(EBX)] */
    sqlite3SafetyOff(db);
    iVar4 = (*db->xCommitCallback)(db->pCommitArg);
    sqlite3SafetyOn(db);
    if (iVar4 != 0) {
      return 0x13;
    }
  }
  pcVar5 = sqlite3BtreeGetFilename(db->aDb->pBt);
  if ((*pcVar5 == '\0') || (nTrans < 2)) {
    i = 0;
    iVar7 = db->nDb;
    if (0 < iVar7) {
      iVar9 = 0;
      do {
                    /* Unresolved local var: Btree * pBt@[DW_OP_reg0(EAX)] */
        pBVar2 = *(Btree **)((int)&db->aDb->pBt + iVar9);
        if (pBVar2 != (Btree *)0x0) {
          rc = sqlite3BtreeSync(pBVar2,(char *)0x0);
        }
        iVar9 = iVar9 + 0x70;
        i = i + 1;
        if (rc != 0) {
          return rc;
        }
        iVar7 = db->nDb;
      } while (i < iVar7);
    }
    if ((rc == 0) && (i = 0, 0 < iVar7)) {
      iVar9 = 0;
      do {
                    /* Unresolved local var: Btree * pBt@[DW_OP_reg0(EAX)] */
        pBVar2 = *(Btree **)((int)&db->aDb->pBt + iVar9);
        if (pBVar2 != (Btree *)0x0) {
          sqlite3BtreeCommit(pBVar2);
          iVar7 = db->nDb;
        }
        i = i + 1;
        iVar9 = iVar9 + 0x70;
      } while (i < iVar7);
    }
  }
  else {
    bVar3 = false;
    zMaster = (char *)0x0;
    pcVar5 = sqlite3BtreeGetFilename(db->aDb->pBt);
    do {
      sqlite3FreeX(zMaster);
      sqlite3Randomness(4,&random);
      zMaster = sqlite3MPrintf("%s-mj%08X",pcVar5,random & 0x7fffffff);
      if (zMaster == (char *)0x0) {
        return 7;
      }
      iVar4 = sqlite3OsFileExists(zMaster);
    } while (iVar4 != 0);
    pOVar10 = &master;
                    /* Unresolved local var: void * __s@[???] */
    for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
      pOVar10->pPager = (Pager *)0x0;
      pOVar10 = (OsFile *)&pOVar10->pOpen;
    }
    rc = sqlite3OsOpenExclusive(zMaster,&master,0);
    if (rc == 0) {
      iVar7 = db->nDb;
      i = 0;
      if (iVar7 < 1) {
        pDVar6 = db->aDb;
      }
      else {
        pDVar6 = db->aDb;
        local_64 = 0;
        do {
                    /* Unresolved local var: Btree * pBt@[DW_OP_reg3(EBX)] */
          pBVar2 = *(Btree **)((int)&pDVar6->pBt + local_64);
          if ((i != 1) && (pBVar2 != (Btree *)0x0)) {
            iVar4 = sqlite3BtreeIsInTrans(pBVar2);
            if ((iVar4 != 0) && (pcVar5 = sqlite3BtreeGetJournalname(pBVar2), *pcVar5 != '\0')) {
              if ((!bVar3) && (iVar4 = sqlite3BtreeSyncDisabled(pBVar2), iVar4 == 0)) {
                bVar3 = true;
              }
              uVar8 = 0xffffffff;
              pcVar11 = pcVar5;
              do {
                if (uVar8 == 0) break;
                uVar8 = uVar8 - 1;
                cVar1 = *pcVar11;
                pcVar11 = pcVar11 + 1;
              } while (cVar1 != '\0');
              rc = sqlite3OsWrite(&master,pcVar5,~uVar8);
              if (rc != 0) goto LAB_0805a19d;
            }
            iVar7 = db->nDb;
            pDVar6 = db->aDb;
          }
          i = i + 1;
          local_64 = local_64 + 0x70;
        } while (i < iVar7);
      }
      pcVar5 = sqlite3BtreeGetDirname(pDVar6->pBt);
      rc = sqlite3OsOpenDirectory(pcVar5,&master);
      if ((rc == 0) && ((!bVar3 || (rc = sqlite3OsSync(&master,0), rc == 0)))) {
        i = 0;
        iVar7 = db->nDb;
        if (0 < iVar7) {
          local_60 = 0;
          do {
                    /* Unresolved local var: Btree * pBt@[DW_OP_reg3(EBX)] */
            pBVar2 = *(Btree **)((int)&db->aDb->pBt + local_60);
            if (pBVar2 != (Btree *)0x0) {
              iVar4 = sqlite3BtreeIsInTrans(pBVar2);
              if ((iVar4 != 0) && (rc = sqlite3BtreeSync(pBVar2,zMaster), rc != 0)) {
                sqlite3OsClose(&master);
                goto LAB_0805a17a;
              }
              iVar7 = db->nDb;
            }
            i = i + 1;
            local_60 = local_60 + 0x70;
          } while (i < iVar7);
        }
        sqlite3OsClose(&master);
        sqlite3OsDelete(zMaster);
        sqlite3FreeX(zMaster);
        iVar4 = sqlite3OsSyncDirectory(pcVar5);
        if (iVar4 != 0) {
          return iVar4;
        }
        iVar7 = db->nDb;
        i = 0;
        if (iVar7 < 1) {
          return 0;
        }
        iVar9 = 0;
        do {
                    /* Unresolved local var: Btree * pBt@[DW_OP_reg0(EAX)] */
          pBVar2 = *(Btree **)((int)&db->aDb->pBt + iVar9);
          if (pBVar2 != (Btree *)0x0) {
            sqlite3BtreeCommit(pBVar2);
            iVar7 = db->nDb;
          }
          i = i + 1;
          iVar9 = iVar9 + 0x70;
        } while (i < iVar7);
        return 0;
      }
LAB_0805a19d:
      sqlite3OsClose(&master);
      sqlite3OsDelete(zMaster);
    }
LAB_0805a17a:
    sqlite3FreeX(zMaster);
  }
  return rc;
}



