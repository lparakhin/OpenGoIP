/* FUNCTION openDatabase @ 08055a20 */

int32_t openDatabase(char *zFilename,sqlite3 **ppDb)

{
  Db *pDVar1;
  sqlite3 *db;
  int32_t iVar2;
  CollSeq *pCVar3;
  undefined4 extraout_EDX;
  int unaff_ESI;
  int iVar4;
  sqlite3 **ppDb_local;
  char *zFilename_local;
  
                    /* Unresolved local var: sqlite3 * db@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t i@[DW_OP_reg7(EDI)]
                       Unresolved local var: CollSeq * pColl@[DW_OP_reg0(EAX)] */
  db = sqlite3Malloc(0x1b0);
  if (db != (sqlite3 *)0x0) {
    *(undefined4 *)&db->priorNewRowid = 0;
    *(undefined4 *)((int)&db->priorNewRowid + 4) = 0;
    db->magic = -0xfc486fa;
    db->nDb = 2;
    db->aDb = db->aDbStatic;
    db->flags = db->flags | 0x40;
    db->enc = '\x01';
    db->autoCommit = '\x01';
    sqlite3HashInit(&db->aFunc,3,0);
    iVar4 = 0;
    sqlite3HashInit(&db->aCollSeq,3,0);
    if (0 < db->nDb) {
      unaff_ESI = 0;
      do {
        sqlite3HashInit((Hash *)(&(db->aDb->tblHash).keyClass + unaff_ESI),3,0);
        sqlite3HashInit((Hash *)(&(db->aDb->idxHash).keyClass + unaff_ESI),3,0);
        sqlite3HashInit((Hash *)(&(db->aDb->trigHash).keyClass + unaff_ESI),3,0);
        iVar4 = iVar4 + 1;
        sqlite3HashInit((Hash *)(&(db->aDb->aFKey).keyClass + unaff_ESI),3,1);
        unaff_ESI = unaff_ESI + 0x70;
      } while (iVar4 < db->nDb);
    }
    iVar2 = sqlite3_create_collation(db,"BINARY",1,(void *)0x0,binCollFunc);
    if ((iVar2 == 0) &&
       (iVar2 = sqlite3_create_collation(db,"BINARY",4,(void *)0x0,binCollFunc), iVar2 == 0)) {
      pCVar3 = sqlite3FindCollSeq(db,db->enc,"BINARY",6,0);
      db->pDfltColl = pCVar3;
      if (pCVar3 != (CollSeq *)0x0) {
        sqlite3_create_collation(db,"NOCASE",1,(void *)0x0,nocaseCollatingFunc);
        db->pDfltColl->type = '\x01';
        pCVar3 = sqlite3FindCollSeq(db,'\x01',"NOCASE",6,0);
        if (pCVar3 != (CollSeq *)0x0) {
          pCVar3->type = '\x02';
        }
        iVar2 = sqlite3BtreeFactory(db,zFilename,0,2000,&db->aDb->pBt);
        if (iVar2 == 0) {
          pDVar1 = db->aDb;
          pDVar1->safety_level = '\x03';
          pDVar1->zName = "main";
          pDVar1 = db->aDb;
          pDVar1[1].zName = "temp";
          pDVar1[1].safety_level = '\x01';
          sqlite3RegisterBuiltinFunctions(db);
          sqlite3Error(db,0,(char *)0x0);
          db->magic = -0x5fd65969;
        }
        else {
          sqlite3Error(db,iVar2,(char *)0x0,unaff_ESI);
          db->magic = -0x60c3d2cd;
        }
        goto LAB_08055b2e;
      }
    }
    db->magic = -0x60c3d2cd;
  }
LAB_08055b2e:
  iVar2 = sqlite3_errcode(db);
  if ((iVar2 == 0) && (sqlite3_malloc_failed != 0)) {
    sqlite3Error(db,7,(char *)0x0,extraout_EDX);
  }
  *ppDb = db;
  if (db != (sqlite3 *)0x0) {
    sqlite3OsEnterMutex();
    db->pNext = pDbList;
    pDbList = db;
    sqlite3OsLeaveMutex();
  }
  iVar2 = sqlite3_errcode(db);
  return iVar2;
}



