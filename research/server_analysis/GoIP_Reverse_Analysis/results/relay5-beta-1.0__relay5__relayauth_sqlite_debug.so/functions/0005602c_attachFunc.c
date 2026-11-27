/* FUNCTION attachFunc @ 0005602c */

void attachFunc(sqlite3_context *context,int argc,sqlite3_value **argv)

{
  sqlite3 *db_00;
  int iVar1;
  Db *pDVar2;
  char *pcVar3;
  Schema *pSVar4;
  int iVar5;
  int iVar6;
  Db *pDVar7;
  char *pcVar8;
  Db *pDVar9;
  char *zFile;
  char *zName;
  sqlite3 *db;
  char *zErrDyn;
  char zErr [128];
  
                    /* Unresolved local var: int i@[DW_OP_reg6(ESI)]
                       Unresolved local var: int rc@[DW_OP_reg7(EDI)]
                       Unresolved local var: Db * aNew@[DW_OP_reg3(EBX)] */
  db_00 = sqlite3_user_data(context);
  zErrDyn = (char *)0x0;
  zFile = (char *)sqlite3_value_text(*argv);
  zName = (char *)sqlite3_value_text(argv[1]);
  if ((uchar *)zFile == (uchar *)0x0) {
    zFile = "";
    if ((uchar *)zName == (uchar *)0x0) goto LAB_000562b6;
LAB_0005608f:
    iVar1 = db_00->nDb;
    if (iVar1 < 0xc) goto LAB_000560a0;
LAB_000562d1:
    zName = (char *)0xa;
    pcVar3 = "too many attached databases - max %d";
  }
  else {
    if ((uchar *)zName != (uchar *)0x0) goto LAB_0005608f;
LAB_000562b6:
    iVar1 = db_00->nDb;
    zName = "";
    if (0xb < iVar1) goto LAB_000562d1;
LAB_000560a0:
    if (db_00->autoCommit == '\0') {
      pcVar3 = "cannot ATTACH database within transaction";
      pcVar8 = zErr;
      for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar8 = pcVar8 + 4;
      }
      *(undefined2 *)pcVar8 = *(undefined2 *)pcVar3;
      goto joined_r0x00056222;
    }
    if (iVar1 < 1) {
      pDVar2 = db_00->aDb;
    }
    else {
      pDVar2 = db_00->aDb;
      iVar5 = 0;
      iVar6 = 0;
      do {
                    /* Unresolved local var: char * z@[DW_OP_reg0(EAX)] */
        pcVar3 = *(char **)((int)&pDVar2->zName + iVar5);
        if ((pcVar3 != (char *)0x0) && (zName != (char *)0x0)) {
          iVar1 = sqlite3StrICmp(pcVar3,zName);
          if (iVar1 == 0) {
            pcVar3 = "database %s is already in use";
            goto LAB_00056206;
          }
          iVar1 = db_00->nDb;
          pDVar2 = db_00->aDb;
        }
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 0x18;
      } while (iVar6 < iVar1);
    }
    if (pDVar2 == db_00->aDbStatic) {
      pDVar2 = sqlite3Malloc(0x48,1);
      if (pDVar2 == (Db *)0x0) {
        return;
      }
      pDVar7 = db_00->aDb;
      pDVar9 = pDVar2;
      for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
        pDVar9->zName = pDVar7->zName;
        pDVar7 = (Db *)&pDVar7->pBt;
        pDVar9 = (Db *)&pDVar9->pBt;
      }
    }
    else {
      pDVar2 = sqlite3Realloc(db_00->aDb,iVar1 * 0x18 + 0x18);
      if (pDVar2 == (Db *)0x0) {
        return;
      }
    }
    db_00->aDb = pDVar2;
    pDVar2 = pDVar2 + db_00->nDb;
    db_00->nDb = db_00->nDb + 1;
    pDVar7 = pDVar2;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      pDVar7->zName = (char *)0x0;
      pDVar7 = (Db *)&pDVar7->pBt;
    }
    iVar1 = sqlite3BtreeFactory(db_00,zFile,0,2000,&pDVar2->pBt);
    if (iVar1 == 0) {
      pSVar4 = sqlite3SchemaGet(pDVar2->pBt);
      pDVar2->pSchema = pSVar4;
      if (pSVar4 == (Schema *)0x0) {
        iVar1 = 7;
      }
      else if ((pSVar4->file_format != '\0') && (pSVar4->enc != db_00->aDb->pSchema->enc)) {
        memcpy(zErr,"attached databases must use the same text encoding as main database",0x44);
        goto joined_r0x00056222;
      }
    }
    pcVar3 = sqlite3StrDup(zName);
    pDVar2->zName = pcVar3;
    pDVar2->safety_level = '\x03';
    if (iVar1 == 0) {
      sqlite3SafetyOn(db_00);
      iVar1 = sqlite3Init(db_00,&zErrDyn);
      sqlite3SafetyOff(db_00);
      if (iVar1 == 0) {
        return;
      }
    }
                    /* Unresolved local var: int iDb@[DW_OP_reg6(ESI)] */
    iVar5 = db_00->nDb + -1;
    zName = (char *)(iVar5 * 0x18);
    if (*(Btree **)(zName + 4 + (int)db_00->aDb) != (Btree *)0x0) {
      sqlite3BtreeClose(*(Btree **)(zName + 4 + (int)db_00->aDb));
      pDVar2 = db_00->aDb;
      pcVar3 = zName + 4 + (int)pDVar2;
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3 = zName + 0x14 + (int)pDVar2;
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
    }
    sqlite3ResetInternalSchema(db_00,0);
    db_00->nDb = iVar5;
    if (iVar1 == 7) {
      iVar1 = sqlite3MallocFailed();
      if (iVar1 == 0) {
        sqlite3FailedMalloc();
      }
      pcVar3 = "out of memory";
    }
    else {
      pcVar3 = "unable to open database: %s";
      zName = zFile;
    }
  }
LAB_00056206:
  sqlite3_snprintf(0x80,zErr,pcVar3,zName);
joined_r0x00056222:
  if (zErrDyn == (char *)0x0) {
    zErr[0x7f] = '\0';
    sqlite3_result_error(context,zErr,-1);
  }
  else {
    sqlite3_result_error(context,zErrDyn,-1);
    sqlite3FreeX(zErrDyn);
  }
  return;
}



