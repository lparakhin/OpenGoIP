/* FUNCTION sqlite3StartTable @ 08063918 */

void sqlite3StartTable(Parse *pParse,Token *pStart,Token *pName1,Token *pName2,int32_t isTemp,
                      int32_t isView)

{
  undefined4 uVar1;
  Table *pTable;
  Token *zName_00;
  int32_t iVar2;
  char *zArg1;
  sqlite3 *psVar3;
  Index *pIVar4;
  Table *pTVar5;
  Vdbe *p;
  int iVar6;
  bool bVar7;
  char *pcVar8;
  int32_t op;
  sqlite3 *db_00;
  int32_t iDb;
  char *zDb;
  Vdbe *v;
  sqlite3 *db;
  char *zName;
  Token *pName;
  
                    /* Unresolved local var: Table * pTable@[DW_OP_reg3(EBX)] */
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
  if (iVar2 == 0) {
    if ((db_00->init).iDb == 1) {
      isTemp = 1;
    }
                    /* Unresolved local var: int32_t code@[DW_OP_reg0(EAX)] */
    pcVar8 = db_00->aDb[iDb].zName;
    zArg1 = "sqlite_temp_master";
    if (isTemp != 1) {
      zArg1 = "sqlite_master";
    }
    iVar2 = sqlite3AuthCheck(pParse,0x12,zArg1,(char *)0x0,pcVar8);
    if (iVar2 == 0) {
      if (isView == 0) {
        iVar6 = (uint)(isTemp != 0) * 2 + 2;
      }
      else {
        iVar6 = (uint)(isTemp == 0) * 2 + 6;
      }
      iVar2 = sqlite3AuthCheck(pParse,iVar6,(char *)zName_00,(char *)0x0,pcVar8);
      if ((iVar2 == 0) && (iVar2 = sqlite3ReadSchema(pParse), iVar2 == 0)) {
        psVar3 = (sqlite3 *)sqlite3FindTable(db_00,(char *)zName_00,db_00->aDb[iDb].zName);
        if (psVar3 == (sqlite3 *)0x0) {
          pIVar4 = sqlite3FindIndex(db_00,(char *)zName_00,(char *)0x0);
          if ((pIVar4 == (Index *)0x0) || ((iDb != 0 && ((db_00->init).busy != '\0')))) {
            pTVar5 = sqlite3Malloc(0x38);
            if (pTVar5 != (Table *)0x0) {
              pTVar5->zName = (char *)zName_00;
              pTVar5->nCol = 0;
              pTVar5->aCol = (Column *)0x0;
              pTVar5->iPKey = -1;
              pTVar5->pIndex = (Index *)0x0;
              pTVar5->iDb = (u8)iDb;
              pTable = pParse->pNewTable;
              pTVar5->nRef = 1;
              if (pTable != (Table *)0x0) {
                sqlite3DeleteTable(db_00,pTable);
              }
              pParse->pNewTable = pTVar5;
              if (pParse->nested == '\0') {
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???] */
                iVar6 = 0x10;
                bVar7 = true;
                pcVar8 = "sqlite_sequence";
                do {
                  if (iVar6 == 0) break;
                  iVar6 = iVar6 + -1;
                  bVar7 = *(char *)&zName_00->z == *pcVar8;
                  zName_00 = (Token *)((int)&zName_00->z + 1);
                  pcVar8 = pcVar8 + 1;
                } while (bVar7);
                if (bVar7) {
                  db_00->aDb[iDb].pSeqTab = pTVar5;
                }
              }
              if ((db_00->init).busy != '\0') {
                return;
              }
              p = sqlite3GetVdbe(pParse);
              if (p == (Vdbe *)0x0) {
                return;
              }
                    /* Unresolved local var: int32_t lbl@[DW_OP_reg3(EBX)] */
              sqlite3BeginWriteOperation(pParse,0,iDb);
              sqlite3VdbeAddOp(p,0x78,iDb,1);
              iVar2 = sqlite3VdbeMakeLabel(p);
              sqlite3VdbeAddOp(p,0x37,0,iVar2);
              sqlite3VdbeAddOp(p,0x27,(uint)db_00->file_format,0);
              sqlite3VdbeAddOp(p,0x20,iDb,1);
              sqlite3VdbeAddOp(p,0x27,(uint)db_00->enc,0);
              sqlite3VdbeAddOp(p,0x20,iDb,4);
              sqlite3VdbeResolveLabel(p,iVar2);
              if (isView == 0) {
                op = 0x62;
                iVar2 = iDb;
              }
              else {
                op = 0x27;
                iVar2 = 0;
              }
              sqlite3VdbeAddOp(p,op,iVar2,0);
              sqlite3OpenMasterTable(p,iDb);
              sqlite3VdbeAddOp(p,0x2a,0,0);
              sqlite3VdbeAddOp(p,10,0,0);
              sqlite3VdbeAddOp(p,0x33,0,0);
              sqlite3VdbeAddOp(p,0x5d,0,0);
              sqlite3VdbeAddOp(p,0x65,0,0);
              sqlite3VdbeAddOp(p,0x69,1,0);
              return;
            }
            pParse->nErr = pParse->nErr + 1;
            pParse->rc = 7;
            goto LAB_08063a17;
          }
          pcVar8 = "there is already an index named %s";
          pName = zName_00;
        }
        else {
          pcVar8 = "table %T already exists";
          db_00 = psVar3;
        }
        sqlite3ErrorMsg(pParse,pcVar8,pName,db_00);
      }
    }
  }
LAB_08063a17:
  sqlite3FreeX(zName_00);
  return;
}



