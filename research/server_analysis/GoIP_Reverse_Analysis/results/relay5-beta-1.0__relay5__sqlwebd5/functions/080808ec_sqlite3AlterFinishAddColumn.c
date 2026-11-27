/* FUNCTION sqlite3AlterFinishAddColumn @ 080808ec */

void sqlite3AlterFinishAddColumn(Parse *pParse,Token *pColDef)

{
  byte bVar1;
  Table *pTVar2;
  char *zName;
  Column *pCVar3;
  Table *pTab_00;
  int32_t iVar4;
  byte *p;
  ushort **ppuVar5;
  Vdbe *p_00;
  uint p1;
  int iVar6;
  byte *pbVar7;
  char *pcVar8;
  char *pcVar9;
  sqlite3_value **ppVal;
  Expr *pDflt;
  char *zCol;
  char *zTab;
  char *zDb;
  int32_t iDb;
  Table *pTab;
  sqlite3_value *pVal;
  
                    /* Unresolved local var: Table * pNew@[DW_OP_reg7(EDI)]
                       Unresolved local var: Column * pCol@[DW_OP_reg3(EBX)]
                       Unresolved local var: Vdbe * v@[DW_OP_reg6(ESI)] */
  if (pParse->nErr != 0) {
    return;
  }
  pTVar2 = pParse->pNewTable;
  p1 = (uint)pTVar2->iDb;
  pcVar8 = pParse->db->aDb[p1].zName;
  zName = pTVar2->zName;
  iVar6 = pTVar2->nCol;
  pCVar3 = pTVar2->aCol;
  ppVal = (sqlite3_value **)(iVar6 * 5);
  pDflt = pCVar3[iVar6 + -1].pDflt;
  pcVar9 = pcVar8;
  pTab_00 = sqlite3FindTable(pParse->db,zName,pcVar8);
  if (pDflt != (Expr *)0x0) {
    pDflt = (Expr *)((uint)pDflt & (pDflt->op == 'c') - 1);
  }
  if (pCVar3[iVar6 + -1].isPrimKey != '\0') {
    pcVar8 = "Cannot add a PRIMARY KEY column";
    goto LAB_080809c6;
  }
  if (pTVar2->pIndex != (Index *)0x0) {
    pcVar8 = "Cannot add a UNIQUE column";
    goto LAB_080809c6;
  }
  if (pCVar3[iVar6 + -1].notNull == '\0') {
    if (pDflt != (Expr *)0x0) goto LAB_0808099c;
  }
  else {
    if (pDflt == (Expr *)0x0) {
      pcVar8 = "Cannot add a NOT NULL column with default value NULL";
      goto LAB_080809c6;
    }
LAB_0808099c:
    ppVal = &pVal;
    pcVar9 = (char *)0x6f;
    iVar4 = sqlite3ValueFromExpr(pDflt,'\x01','o',ppVal);
    if (iVar4 != 0) {
      return;
    }
    if (pVal == (sqlite3_value *)0x0) {
      pcVar8 = "Cannot add a column with non-constant default";
LAB_080809c6:
      sqlite3ErrorMsg(pParse,pcVar8,pcVar9,ppVal);
      return;
    }
    sqlite3ValueFree(pVal);
  }
  p = (byte *)sqlite3StrNDup((char *)pColDef->z,pColDef->n);
  if (p != (byte *)0x0) {
                    /* Unresolved local var: char * zEnd@[DW_OP_reg6(ESI)] */
    pbVar7 = p + (pColDef->n - 1);
    do {
      if (p < pbVar7) {
        bVar1 = *pbVar7;
        if (bVar1 != 0x3b) goto LAB_08080a18;
      }
      else {
        bVar1 = *pbVar7;
LAB_08080a18:
        ppuVar5 = __ctype_b_loc();
        if (((*ppuVar5)[bVar1] & 0x2000) == 0) goto LAB_08080a36;
      }
      *pbVar7 = 0;
      pbVar7 = pbVar7 + -1;
    } while( true );
  }
LAB_08080a73:
  p_00 = sqlite3GetVdbe(pParse);
  if (p_00 != (Vdbe *)0x0) {
                    /* Unresolved local var: int32_t f@[DW_OP_reg3(EBX)] */
    sqlite3VdbeAddOp(p_00,0x78,p1,1);
    iVar6 = (pDflt != (Expr *)0x0) + 2;
    sqlite3VdbeAddOp(p_00,0x27,iVar6,0);
    iVar4 = sqlite3VdbeCurrentAddr(p_00);
    sqlite3VdbeAddOp(p_00,0x50,0,iVar4 + 3);
    sqlite3VdbeAddOp(p_00,0x27,iVar6,0);
    sqlite3VdbeAddOp(p_00,0x20,p1,1);
  }
  reloadTableSchema(pParse,pTab_00,pTab_00->zName);
  return;
LAB_08080a36:
  pcVar9 = "sqlite_temp_master";
  if (p1 != 1) {
    pcVar9 = "sqlite_master";
  }
  sqlite3NestedParse(pParse,
                     "UPDATE %Q.%s SET sql = substr(sql,1,%d) || \', \' || %Q || substr(sql,%d,length(sql)) WHERE type = \'table\' AND name = %Q"
                     ,pcVar8,pcVar9,pTVar2->addColOffset,p,pTVar2->addColOffset + 1,zName);
  sqlite3FreeX(p);
  goto LAB_08080a73;
}



