/* FUNCTION generateColumnNames @ 00045bd8 */

void __regparm2 generateColumnNames(Parse *pParse,SrcList *pTabList,ExprList *pEList)

{
  char cVar1;
  short sVar2;
  Vdbe *pVVar3;
  sqlite3 *psVar4;
  uint uVar5;
  uchar *puVar6;
  Expr *pEVar7;
  Table *pTVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  i16 *piVar13;
  char *pcVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  int local_b4;
  int iCol;
  int shortNames;
  int fullNames;
  int i;
  Vdbe *v;
  SrcList *pTabList_local;
  char *zOrigDb;
  char *zOrigTab;
  char *zOrigCol;
  char *zName_1;
  NameContext sNC;
  char zName [30];
  
                    /* Unresolved local var: int j@[DW_OP_reg1(ECX)]
                       Unresolved local var: sqlite3 * db@[DW_OP_reg3(EBX)] */
  pVVar3 = pParse->pVdbe;
  psVar4 = pParse->db;
  if ((((pParse->explain == '\0') && (pParse->colNamesSet == '\0')) && (pVVar3 != (Vdbe *)0x0)) &&
     (iVar9 = sqlite3MallocFailed(), iVar9 == 0)) {
    pParse->colNamesSet = '\x01';
    uVar5 = psVar4->flags;
    uVar12 = uVar5 >> 5 & 1;
    sqlite3VdbeSetNumCols(pVVar3,pEList->nExpr);
    iVar9 = pEList->nExpr;
    bVar17 = false;
    i = 0;
    bVar16 = iVar9 == 0;
    local_b4 = iVar9;
    while (!bVar16 && bVar17 == iVar9 < 0) {
      pEVar7 = pEList->a[i].pExpr;
      if (pEVar7 != (Expr *)0x0) {
        pcVar14 = pEList->a[i].zName;
        if (pcVar14 == (char *)0x0) {
                    /* Unresolved local var: Expr * p@[DW_OP_reg3(EBX)] */
          if ((pEVar7->op != 0x96) || (pTabList == (SrcList *)0x0)) {
            puVar6 = (pEVar7->span).z;
            if ((puVar6 == (uchar *)0x0) || (*puVar6 == '\0')) {
              sprintf(zName,"column%d",i + 1);
              sqlite3VdbeSetColName(pVVar3,i,0,zName,0);
              local_b4 = pEList->nExpr;
            }
            else {
              sqlite3VdbeSetColName(pVVar3,i,0,(char *)(pEVar7->span).z,(pEVar7->span).n);
              local_b4 = pEList->nExpr;
            }
            goto LAB_00045cc0;
          }
          sVar2 = pTabList->nSrc;
          iCol = pEVar7->iColumn;
          iVar9 = 0;
          if ((0 < sVar2) && ((int)pTabList->a[0].iCursor != pEVar7->iTable)) {
            piVar13 = &pTabList->a[0].iCursor;
            do {
              iVar9 = iVar9 + 1;
              piVar13 = piVar13 + 0x12;
              if (sVar2 <= iVar9) break;
            } while ((int)*piVar13 != pEVar7->iTable);
          }
          pTVar8 = pTabList->a[iVar9].pTab;
          if (iCol < 0) {
            iCol = pTVar8->iPKey;
            pcVar14 = "rowid";
            if (-1 < iCol) goto LAB_00045da7;
          }
          else {
LAB_00045da7:
            pcVar14 = pTVar8->aCol[iCol].zName;
          }
          if ((uVar5 >> 6 & 1) == 0) {
            if (uVar12 == 0) {
              puVar6 = (pEVar7->span).z;
              if ((puVar6 != (uchar *)0x0) && (*puVar6 != '\0')) {
                sqlite3VdbeSetColName(pVVar3,i,0,(char *)(pEVar7->span).z,(pEVar7->span).n);
                local_b4 = pEList->nExpr;
                goto LAB_00045cc0;
              }
              if (sVar2 < 2) goto LAB_00045cfa;
            }
          }
          else if (uVar12 == 0) goto LAB_00045cfa;
                    /* Unresolved local var: char * zTab@[DW_OP_reg0(EAX)] */
          zName_1 = (char *)0x0;
          pcVar10 = pTabList->a[iVar9].zAlias;
          if ((uVar12 != 0) || (pcVar10 == (char *)0x0)) {
            pcVar10 = pTVar8->zName;
          }
          sqlite3SetString(&zName_1,pcVar10,&DAT_0005d2be,pcVar14,0);
          sqlite3VdbeSetColName(pVVar3,i,0,zName_1,-1);
          local_b4 = pEList->nExpr;
        }
        else {
LAB_00045cfa:
                    /* Unresolved local var: Table * pTab@[DW_OP_reg7(EDI)]
                       Unresolved local var: char * zCol@[DW_OP_reg2(EDX)] */
          uVar11 = 0xffffffff;
          pcVar10 = pcVar14;
          do {
            if (uVar11 == 0) break;
            uVar11 = uVar11 - 1;
            cVar1 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar1 != '\0');
          sqlite3VdbeSetColName(pVVar3,i,0,pcVar14,~uVar11 - 1);
          local_b4 = pEList->nExpr;
        }
      }
LAB_00045cc0:
      i = i + 1;
      bVar17 = SBORROW4(local_b4,i);
      iVar9 = local_b4 - i;
      bVar16 = local_b4 == i;
    }
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg7(EDI)]
                       Unresolved local var: int i@[DW_OP_reg3(EBX)] */
    iVar9 = 0;
    pVVar3 = pParse->pVdbe;
    if (0 < local_b4) {
      iVar15 = 0;
      sNC.pParse = pParse;
      sNC.pSrcList = pTabList;
      do {
                    /* Unresolved local var: Expr * p@[DW_OP_reg2(EDX)]
                       Unresolved local var: char * zType@[DW_OP_reg0(EAX)] */
        zOrigDb = (char *)0x0;
        zOrigTab = (char *)0x0;
        zOrigCol = (char *)0x0;
        pcVar14 = columnType(&sNC,*(Expr **)((int)&pEList->a->pExpr + iVar15),&zOrigDb,&zOrigTab,
                             &zOrigCol);
        sqlite3VdbeSetColName(pVVar3,iVar9,1,pcVar14,-9);
        sqlite3VdbeSetColName(pVVar3,iVar9,2,zOrigDb,-9);
        sqlite3VdbeSetColName(pVVar3,iVar9,3,zOrigTab,-9);
        sqlite3VdbeSetColName(pVVar3,iVar9,4,zOrigCol,-9);
        iVar9 = iVar9 + 1;
        iVar15 = iVar15 + 0xc;
      } while (iVar9 < pEList->nExpr);
    }
  }
  return;
}



