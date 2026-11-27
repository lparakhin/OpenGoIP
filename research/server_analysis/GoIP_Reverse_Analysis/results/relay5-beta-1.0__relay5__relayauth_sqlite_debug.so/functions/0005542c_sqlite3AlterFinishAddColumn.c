/* FUNCTION sqlite3AlterFinishAddColumn @ 0005542c */

void sqlite3AlterFinishAddColumn(Parse *pParse,Token *pColDef)

{
  Table *pTVar1;
  char *zName;
  Column *pCVar2;
  int iDb_00;
  Table *pTab_00;
  int iVar3;
  int iVar4;
  byte *p;
  ushort **ppuVar5;
  char *pcVar6;
  byte bVar7;
  byte *pbVar8;
  char *pcVar9;
  Expr *pDflt;
  char *zCol;
  char *zTab;
  char *zDb;
  int iDb;
  Table *pTab;
  Table *pNew;
  sqlite3_value *pVal;
  
                    /* Unresolved local var: Column * pCol@[DW_OP_reg3(EBX)] */
  if (pParse->nErr != 0) {
    return;
  }
  pTVar1 = pParse->pNewTable;
  iDb_00 = sqlite3SchemaToIndex(pParse->db,pTVar1->pSchema);
  pcVar9 = pParse->db->aDb[iDb_00].zName;
  zName = pTVar1->zName;
  iVar4 = pTVar1->nCol;
  pCVar2 = pTVar1->aCol;
  pDflt = pCVar2[iVar4 + -1].pDflt;
  pTab_00 = sqlite3FindTable(pParse->db,zName,pcVar9);
  iVar3 = sqlite3AuthCheck(pParse,0x1a,pcVar9,pTab_00->zName,(char *)0x0);
  if (iVar3 != 0) {
    return;
  }
  if ((pDflt != (Expr *)0x0) && (pDflt->op == '\\')) {
    pDflt = (Expr *)0x0;
  }
  if (pCVar2[iVar4 + -1].isPrimKey == '\0') {
    if (pTVar1->pIndex != (Index *)0x0) {
      pcVar9 = "Cannot add a UNIQUE column";
      goto LAB_00055514;
    }
    if (pCVar2[iVar4 + -1].notNull == '\0') {
      if (pDflt == (Expr *)0x0) goto LAB_00055559;
    }
    else if (pDflt == (Expr *)0x0) {
      pcVar9 = "Cannot add a NOT NULL column with default value NULL";
      goto LAB_00055514;
    }
    iVar4 = sqlite3ValueFromExpr(pDflt,'\x01','b',&pVal);
    if (iVar4 != 0) {
      return;
    }
    if (pVal != (sqlite3_value *)0x0) {
      sqlite3ValueFree(pVal);
LAB_00055559:
      p = (byte *)sqlite3StrNDup((char *)pColDef->z,pColDef->n);
      if (p == (byte *)0x0) {
LAB_000555e7:
        sqlite3MinimumFileFormat(pParse,iDb_00,3 - (uint)(pDflt == (Expr *)0x0));
        reloadTableSchema(pParse,pTab_00,pTab_00->zName);
        return;
      }
                    /* Unresolved local var: char * zEnd@[DW_OP_reg6(ESI)] */
      pbVar8 = p + (pColDef->n - 1);
      if (pbVar8 <= p) goto LAB_000555a5;
      do {
        bVar7 = *pbVar8;
        if (bVar7 == 0x3b) goto LAB_0005559c;
        while( true ) {
          ppuVar5 = __ctype_b_loc();
          if ((*(byte *)((int)*ppuVar5 + (uint)bVar7 * 2 + 1) & 0x20) == 0) {
            pcVar6 = "sqlite_temp_master";
            if (iDb_00 != 1) {
              pcVar6 = "sqlite_master";
            }
            sqlite3NestedParse(pParse,
                               "UPDATE %Q.%s SET sql = substr(sql,1,%d) || \', \' || %Q || substr(sql,%d,length(sql)) WHERE type = \'table\' AND name = %Q"
                               ,pcVar9,pcVar6,pTVar1->addColOffset,p,pTVar1->addColOffset + 1,zName)
            ;
            sqlite3FreeX(p);
            goto LAB_000555e7;
          }
LAB_0005559c:
          *pbVar8 = 0;
          pbVar8 = pbVar8 + -1;
          if (p < pbVar8) break;
LAB_000555a5:
          bVar7 = *pbVar8;
        }
      } while( true );
    }
    pcVar9 = "Cannot add a column with non-constant default";
  }
  else {
    pcVar9 = "Cannot add a PRIMARY KEY column";
  }
LAB_00055514:
  sqlite3ErrorMsg(pParse,pcVar9);
  return;
}



