/* FUNCTION sqlite3StartTable @ 00037ad0 */

void sqlite3StartTable(Parse *pParse,Token *pName1,Token *pName2,int isTemp,int isView,int isVirtual
                      ,int noErr)

{
  sqlite3 *db_00;
  undefined4 uVar1;
  Table *pTable;
  Token *zName_00;
  int iVar2;
  char *zArg1;
  Table *pTVar3;
  Vdbe *p;
  Index *pIVar4;
  bool bVar5;
  char *pcVar6;
  int op;
  int iDb;
  sqlite3 *db;
  char *zName;
  Token *pName;
  
                    /* Unresolved local var: Table * pTable@[DW_OP_reg3(EBX)]
                       Unresolved local var: Vdbe * v@[DW_OP_reg6(ESI)] */
  db_00 = pParse->db;
  iDb = sqlite3TwoPartName(pParse,pName1,pName2,&pName);
  if (iDb < 0) {
    return;
  }
  if (isTemp != 0) {
    if (1 < iDb) {
      sqlite3ErrorMsg(pParse,"temporary table name must be unqualified");
      return;
    }
    iDb = 1;
  }
  uVar1 = *(undefined4 *)&pName->field_0x4;
  (pParse->sNameToken).z = pName->z;
  *(undefined4 *)&(pParse->sNameToken).field_0x4 = uVar1;
  zName_00 = (Token *)sqlite3NameFromToken(pName);
  if (zName_00 == (Token *)0x0) {
    return;
  }
  iVar2 = sqlite3CheckObjectName(pParse,(char *)zName_00);
  if (iVar2 != 0) goto LAB_00037c20;
  if ((db_00->init).iDb == 1) {
    isTemp = 1;
  }
                    /* Unresolved local var: int code@[DW_OP_reg0(EAX)]
                       Unresolved local var: char * zDb@[DW_OP_reg6(ESI)] */
  pcVar6 = db_00->aDb[iDb].zName;
  zArg1 = "sqlite_temp_master";
  if (isTemp != 1) {
    zArg1 = "sqlite_master";
  }
  iVar2 = sqlite3AuthCheck(pParse,0x12,zArg1,(char *)0x0,pcVar6);
  if (iVar2 != 0) goto LAB_00037c20;
  if (isView == 0) {
    iVar2 = (-(uint)(isTemp == 0) & 0xfffffffe) + 4;
  }
  else {
    iVar2 = (-(uint)(isTemp == 0) & 2) + 6;
  }
  if ((isVirtual == 0) &&
     (iVar2 = sqlite3AuthCheck(pParse,iVar2,(char *)zName_00,(char *)0x0,pcVar6), iVar2 != 0))
  goto LAB_00037c20;
  if (pParse->declareVtab == '\0') {
    iVar2 = sqlite3ReadSchema(pParse);
    if (iVar2 != 0) goto LAB_00037c20;
    pTVar3 = sqlite3FindTable(db_00,(char *)zName_00,db_00->aDb[iDb].zName);
    if (pTVar3 == (Table *)0x0) {
      pIVar4 = sqlite3FindIndex(db_00,(char *)zName_00,(char *)0x0);
      if ((pIVar4 == (Index *)0x0) || ((iDb != 0 && ((db_00->init).busy != '\0'))))
      goto LAB_00037c5c;
      pcVar6 = "there is already an index named %s";
      pName = zName_00;
    }
    else {
      if (noErr != 0) goto LAB_00037c20;
      pcVar6 = "table %T already exists";
      iDb = 0;
    }
    sqlite3ErrorMsg(pParse,pcVar6,pName,iDb);
  }
  else {
LAB_00037c5c:
    pTVar3 = sqlite3Malloc(0x50,1);
    if (pTVar3 != (Table *)0x0) {
      pTVar3->zName = (char *)zName_00;
      pTVar3->pSchema = db_00->aDb[iDb].pSchema;
      pTable = pParse->pNewTable;
      pTVar3->iPKey = -1;
      pTVar3->nRef = 1;
      if (pTable != (Table *)0x0) {
        sqlite3DeleteTable(db_00,pTable);
      }
      pParse->pNewTable = pTVar3;
      if (pParse->nested == '\0') {
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???] */
        iVar2 = 0x10;
        bVar5 = true;
        pcVar6 = "sqlite_sequence";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *(char *)&zName_00->z == *pcVar6;
          zName_00 = (Token *)((int)&zName_00->z + 1);
          pcVar6 = pcVar6 + 1;
        } while (bVar5);
        if (bVar5) {
          pTVar3->pSchema->pSeqTab = pTVar3;
        }
      }
      if ((db_00->init).busy != '\0') {
        return;
      }
      p = sqlite3GetVdbe(pParse);
      if (p == (Vdbe *)0x0) {
        return;
      }
                    /* Unresolved local var: int lbl@[DW_OP_reg3(EBX)]
                       Unresolved local var: int fileFormat@[DW_OP_reg0(EAX)] */
      sqlite3BeginWriteOperation(pParse,0,iDb);
      if (isVirtual != 0) {
        sqlite3VdbeAddOp(p,0x81,0,0);
      }
      sqlite3VdbeAddOp(p,0x73,iDb,1);
      iVar2 = sqlite3VdbeMakeLabel(p);
      sqlite3VdbeAddOp(p,10,0,iVar2);
      sqlite3VdbeAddOp(p,0x30,(-(uint)(((uint)db_00->flags >> 0xf & 1) == 0) & 3) + 1,0);
      sqlite3VdbeAddOp(p,4,iDb,1);
      sqlite3VdbeAddOp(p,0x30,(uint)db_00->aDb->pSchema->enc,0);
      sqlite3VdbeAddOp(p,4,iDb,4);
      sqlite3VdbeResolveLabel(p,iVar2);
      if ((isView == 0) && (isVirtual == 0)) {
        op = 0x34;
        iVar2 = iDb;
      }
      else {
        op = 0x30;
        iVar2 = 0;
      }
      sqlite3VdbeAddOp(p,op,iVar2,0);
      sqlite3OpenMasterTable(pParse,iDb);
      sqlite3VdbeAddOp(p,0x17,0,0);
      sqlite3VdbeAddOp(p,0x5e,0,0);
      sqlite3VdbeAddOp(p,0x7a,0,0);
      sqlite3VdbeAddOp(p,0x71,0,0);
      sqlite3VdbeAddOp(p,0x1e,0,0);
      sqlite3VdbeAddOp(p,0x67,1,0);
      return;
    }
    pParse->nErr = pParse->nErr + 1;
    pParse->rc = 7;
  }
LAB_00037c20:
  sqlite3FreeX(zName_00);
  return;
}



