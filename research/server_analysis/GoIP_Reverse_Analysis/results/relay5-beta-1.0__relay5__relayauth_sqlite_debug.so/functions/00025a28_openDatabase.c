/* FUNCTION openDatabase @ 00025a28 */

int __regparm3 openDatabase(char *zFilename,sqlite3 **ppDb)

{
  Db *pDVar1;
  sqlite3 *db;
  int iVar2;
  CollSeq *pCVar3;
  Schema *pSVar4;
  undefined4 extraout_ECX;
  
                    /* Unresolved local var: sqlite3 * db@[DW_OP_reg6(ESI)]
                       Unresolved local var: int rc@[DW_OP_reg3(EBX)]
                       Unresolved local var: CollSeq * pColl@[DW_OP_reg0(EAX)] */
  db = sqlite3Malloc(0x154,1);
  if (db != (sqlite3 *)0x0) {
    db->errMask = 0xff;
    *(undefined4 *)&db->priorNewRowid = 0;
    *(undefined4 *)((int)&db->priorNewRowid + 4) = 0;
    db->magic = -0xfc486fa;
    db->nDb = 2;
    db->aDb = db->aDbStatic;
    db->flags = db->flags | 0x8040;
    db->autoCommit = '\x01';
    sqlite3HashInit(&db->aFunc,3,0);
    sqlite3HashInit(&db->aCollSeq,3,0);
    sqlite3HashInit(&db->aModule,3,0);
    iVar2 = createCollation(db,"BINARY",1,(void *)0x0,binCollFunc);
    if (iVar2 == 0) {
      iVar2 = createCollation(db,"BINARY",3,(void *)0x0,binCollFunc);
      if (iVar2 == 0) {
        iVar2 = createCollation(db,"BINARY",2,(void *)0x0,binCollFunc);
        if (iVar2 == 0) {
          pCVar3 = sqlite3FindCollSeq(db,'\x01',"BINARY",6,0);
          db->pDfltColl = pCVar3;
          if (pCVar3 != (CollSeq *)0x0) {
            createCollation(db,"NOCASE",1,(void *)0x0,nocaseCollatingFunc);
            db->pDfltColl->type = '\x01';
            pCVar3 = sqlite3FindCollSeq(db,'\x01',"NOCASE",6,0);
            if (pCVar3 != (CollSeq *)0x0) {
              pCVar3->type = '\x02';
            }
            iVar2 = sqlite3BtreeFactory(db,zFilename,0,2000,&db->aDb->pBt);
            if (iVar2 == 0) {
              pDVar1 = db->aDb;
              pSVar4 = sqlite3SchemaGet(pDVar1->pBt);
              pDVar1->pSchema = pSVar4;
              pDVar1 = db->aDb;
              pSVar4 = sqlite3SchemaGet((Btree *)0x0);
              pDVar1[1].pSchema = pSVar4;
              pDVar1 = db->aDb;
              pDVar1->safety_level = '\x03';
              pDVar1->zName = "main";
              pDVar1 = db->aDb;
              pDVar1[1].zName = "temp";
              pDVar1[1].safety_level = '\x01';
              iVar2 = sqlite3MallocFailed();
              if (iVar2 == 0) {
                sqlite3Error(db,0,(char *)0x0,extraout_ECX);
                sqlite3RegisterBuiltinFunctions(db);
              }
              db->magic = -0x5fd65969;
              sqlite3AutoLoadExtensions(db);
            }
            else {
              sqlite3Error(db,iVar2,(char *)0x0,iVar2);
              db->magic = -0x60c3d2cd;
            }
            goto LAB_00025ae1;
          }
        }
      }
    }
    db->magic = -0x60c3d2cd;
  }
LAB_00025ae1:
  iVar2 = sqlite3_errcode(db);
  if (iVar2 == 7) {
    sqlite3_close(db);
    *ppDb = (sqlite3 *)0x0;
    iVar2 = sqlite3ApiExit((sqlite3 *)0x0,7);
    return iVar2;
  }
  *ppDb = db;
  iVar2 = sqlite3ApiExit((sqlite3 *)0x0,iVar2);
  return iVar2;
}



