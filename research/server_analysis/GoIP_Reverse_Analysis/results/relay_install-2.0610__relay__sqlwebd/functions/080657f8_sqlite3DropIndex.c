/* FUNCTION sqlite3DropIndex @ 080657f8 */

void sqlite3DropIndex(Parse *pParse,SrcList *pName)

{
  sqlite3 *db;
  Table *pTVar1;
  int32_t iVar2;
  Index *pIVar3;
  char *zArg1;
  int32_t iVar4;
  Vdbe *v_00;
  uint iDb_00;
  char *pcVar5;
  char *zName;
  char *zDb_00;
  int32_t iDb;
  char *zDb;
  Table *pTab;
  int32_t code;
  Vdbe *v;
  Index *pIndex;
  
                    /* Unresolved local var: sqlite3 * db@[DW_OP_reg3(EBX)] */
  db = pParse->db;
  if (((pParse->nErr == 0) && (sqlite3_malloc_failed == 0)) &&
     (iVar2 = sqlite3ReadSchema(pParse), iVar2 == 0)) {
    zDb_00 = pName->a[0].zDatabase;
    zName = pName->a[0].zName;
    pIVar3 = sqlite3FindIndex(db,zName,zDb_00);
    if (pIVar3 == (Index *)0x0) {
      sqlite3ErrorMsg(pParse,"no such index: %S",pName,0);
      pParse->checkSchema = '\x01';
    }
    else if (pIVar3->autoIndex == '\0') {
                    /* Unresolved local var: char * zTab@[DW_OP_reg0(EAX)] */
      pTVar1 = pIVar3->pTable;
      code = 10;
      pcVar5 = db->aDb[pIVar3->iDb].zName;
      zArg1 = "sqlite_temp_master";
      if (pIVar3->iDb != 1) {
        zArg1 = "sqlite_master";
      }
      iVar4 = sqlite3AuthCheck(pParse,9,zArg1,(char *)0x0,pcVar5);
      if (iVar4 == 0) {
        if (pIVar3->iDb != '\0') {
          code = 0xc;
        }
        iVar4 = sqlite3AuthCheck(pParse,code,pIVar3->zName,pTVar1->zName,pcVar5);
        if ((iVar4 == 0) && (v_00 = sqlite3GetVdbe(pParse), v_00 != (Vdbe *)0x0)) {
          iDb_00 = (uint)pIVar3->iDb;
          pcVar5 = "sqlite_temp_master";
          if (iDb_00 != 1) {
            pcVar5 = "sqlite_master";
          }
          sqlite3NestedParse(pParse,"DELETE FROM %Q.%s WHERE name=%Q",db->aDb[iDb_00].zName,pcVar5,
                             pIVar3->zName,zName,zDb_00,iVar2);
          sqlite3ChangeCookie(db,v_00,iDb_00);
          destroyRootPage(pParse,pIVar3->tnum,iDb_00);
          sqlite3VdbeOp3(v_00,4,iDb_00,0,pIVar3->zName,0);
        }
      }
    }
    else {
      sqlite3ErrorMsg(pParse,
                      "index associated with UNIQUE or PRIMARY KEY constraint cannot be dropped",0,
                      pIVar3);
    }
  }
  sqlite3SrcListDelete(pName);
  return;
}



