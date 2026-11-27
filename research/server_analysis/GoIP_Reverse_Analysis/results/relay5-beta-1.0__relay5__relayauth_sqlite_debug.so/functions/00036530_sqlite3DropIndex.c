/* FUNCTION sqlite3DropIndex @ 00036530 */

void sqlite3DropIndex(Parse *pParse,SrcList *pName,int ifExists)

{
  sqlite3 *db_00;
  Table *pTVar1;
  int iVar2;
  Index *pIVar3;
  char *zArg1;
  int iVar4;
  Vdbe *v_00;
  char *pcVar5;
  undefined4 extraout_ECX;
  char *zDb;
  Table *pTab;
  int code;
  sqlite3 *db;
  Vdbe *v;
  Index *pIndex;
  
                    /* Unresolved local var: int iDb@[DW_OP_reg6(ESI)] */
  db_00 = pParse->db;
  if (pParse->nErr == 0) {
    iVar2 = sqlite3MallocFailed();
    if (iVar2 == 0) {
      iVar2 = sqlite3ReadSchema(pParse);
      if (iVar2 == 0) {
        pIVar3 = sqlite3FindIndex(db_00,pName->a[0].zName,pName->a[0].zDatabase);
        if (pIVar3 == (Index *)0x0) {
          if (ifExists == 0) {
            sqlite3ErrorMsg(pParse,"no such index: %S",pName,0);
            pParse->checkSchema = '\x01';
          }
          else {
            pParse->checkSchema = '\x01';
          }
        }
        else if (pIVar3->autoIndex == '\0') {
          iVar2 = sqlite3SchemaToIndex(db_00,pIVar3->pSchema);
                    /* Unresolved local var: char * zTab@[DW_OP_reg0(EAX)] */
          pTVar1 = pIVar3->pTable;
          pcVar5 = db_00->aDb[iVar2].zName;
          code = 10;
          zArg1 = "sqlite_temp_master";
          if (iVar2 != 1) {
            zArg1 = "sqlite_master";
          }
          iVar4 = sqlite3AuthCheck(pParse,9,zArg1,(char *)0x0,pcVar5);
          if (iVar4 == 0) {
            if (iVar2 != 0) {
              code = 0xc;
            }
            iVar4 = sqlite3AuthCheck(pParse,code,pIVar3->zName,pTVar1->zName,pcVar5);
            if (iVar4 == 0) {
              v_00 = sqlite3GetVdbe(pParse);
              if (v_00 != (Vdbe *)0x0) {
                pcVar5 = "sqlite_temp_master";
                if (iVar2 != 1) {
                  pcVar5 = "sqlite_master";
                }
                sqlite3NestedParse(pParse,"DELETE FROM %Q.%s WHERE name=%Q",db_00->aDb[iVar2].zName,
                                   pcVar5,pIVar3->zName);
                sqlite3ChangeCookie(db_00,v_00,iVar2);
                destroyRootPage(pParse,pIVar3->tnum,iVar2);
                sqlite3VdbeOp3(v_00,0x3f,iVar2,0,pIVar3->zName,0);
              }
            }
          }
        }
        else {
          sqlite3ErrorMsg(pParse,
                          "index associated with UNIQUE or PRIMARY KEY constraint cannot be dropped"
                          ,0,extraout_ECX);
        }
      }
    }
  }
  sqlite3SrcListDelete(pName);
  return;
}



