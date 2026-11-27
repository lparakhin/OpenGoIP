/* FUNCTION generateColumnNames @ 08073130 */

/* WARNING: Unknown calling convention */

void generateColumnNames(Parse *pParse,SrcList *pTabList,ExprList *pEList)

{
  uchar uVar1;
  char cVar2;
  short sVar3;
  Vdbe *p;
  Expr *pEVar4;
  Table *pTVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  i16 *piVar10;
  uchar *puVar11;
  uchar *puVar12;
  char *pcVar13;
  uint uVar14;
  int32_t iCol;
  int32_t i;
  Vdbe *v;
  char *zName_1;
  char zName [30];
  
                    /* Unresolved local var: int32_t j@[DW_OP_reg1(ECX)]
                       Unresolved local var: sqlite3 * db@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t fullNames@[???]
                       Unresolved local var: int32_t shortNames@[???] */
  p = pParse->pVdbe;
  if ((((pParse->explain == '\0') && (pParse->colNamesSet == '\0')) && (p != (Vdbe *)0x0)) &&
     (sqlite3_malloc_failed == 0)) {
    pParse->colNamesSet = '\x01';
    uVar6 = pParse->db->flags;
    uVar8 = uVar6 >> 5 & 1;
    uVar6 = uVar6 >> 6 & 1;
    sqlite3VdbeSetNumCols(p,pEList->nExpr);
    i = 0;
    iVar9 = pEList->nExpr;
    if (0 < iVar9) {
      do {
                    /* Unresolved local var: Expr * p@[DW_OP_reg3(EBX)] */
        pEVar4 = pEList->a[i].pExpr;
        if (pEVar4 != (Expr *)0x0) {
          pcVar7 = pEList->a[i].zName;
          if (pcVar7 == (char *)0x0) {
            if ((pEVar4->op == '\a') && (pTabList != (SrcList *)0x0)) {
                    /* Unresolved local var: Table * pTab@[DW_OP_reg6(ESI)]
                       Unresolved local var: char * zCol@[DW_OP_reg2(EDX)] */
              sVar3 = pTabList->nSrc;
              iVar9 = 0;
              iCol = pEVar4->iColumn;
              if ((0 < sVar3) && ((int)pTabList->a[0].iCursor != pEVar4->iTable)) {
                piVar10 = &pTabList->a[0].iCursor;
                do {
                  iVar9 = iVar9 + 1;
                  piVar10 = piVar10 + 0x12;
                  if (sVar3 <= iVar9) break;
                } while ((int)*piVar10 != pEVar4->iTable);
              }
              pTVar5 = pTabList->a[iVar9].pTab;
              if (iCol < 0) {
                iCol = pTVar5->iPKey;
                puVar11 = "rowid";
                if (-1 < iCol) goto LAB_080732a0;
              }
              else {
LAB_080732a0:
                puVar11 = (uchar *)pTVar5->aCol[iCol].zName;
              }
              if (uVar6 == 0) {
                if (uVar8 == 0) {
                  puVar12 = (pEVar4->span).z;
                  if ((puVar12 == (uchar *)0x0) || (*puVar12 == '\0')) goto LAB_080732ca;
                  uVar14 = (pEVar4->span).n;
                  puVar11 = (pEVar4->span).z;
                  goto LAB_08073332;
                }
              }
              else {
LAB_080732ca:
                if ((uVar8 == 0) && ((uVar6 != 0 || (sVar3 < 2)))) {
                  uVar14 = 0xffffffff;
                  puVar12 = puVar11;
                  do {
                    if (uVar14 == 0) break;
                    uVar14 = uVar14 - 1;
                    uVar1 = *puVar12;
                    puVar12 = puVar12 + 1;
                  } while (uVar1 != '\0');
                  uVar14 = ~uVar14 - 1;
LAB_08073332:
                  sqlite3VdbeSetColName(p,i,(char *)puVar11,uVar14);
                  iVar9 = pEList->nExpr;
                  goto LAB_08073209;
                }
              }
                    /* Unresolved local var: char * zTab@[DW_OP_reg0(EAX)] */
              pcVar7 = pTabList->a[iVar9].zAlias;
              zName_1 = (char *)0x0;
              if ((uVar8 != 0) || (pcVar7 == (char *)0x0)) {
                pcVar7 = pTVar5->zName;
              }
              sqlite3SetString(&zName_1,pcVar7,&DAT_0808a81d,puVar11,0);
              uVar14 = 0xffffffff;
              puVar11 = (uchar *)zName_1;
            }
            else {
              puVar11 = (pEVar4->span).z;
              if ((puVar11 == (uchar *)0x0) || (*puVar11 == '\0')) {
                sprintf(zName,"column%d",i + 1);
                sqlite3VdbeSetColName(p,i,zName,0);
                iVar9 = pEList->nExpr;
                goto LAB_08073209;
              }
              uVar14 = (pEVar4->span).n;
              puVar11 = (pEVar4->span).z;
            }
            sqlite3VdbeSetColName(p,i,(char *)puVar11,uVar14);
            iVar9 = pEList->nExpr;
          }
          else {
                    /* Unresolved local var: char * zName@[???] */
            uVar14 = 0xffffffff;
            pcVar13 = pcVar7;
            do {
              if (uVar14 == 0) break;
              uVar14 = uVar14 - 1;
              cVar2 = *pcVar13;
              pcVar13 = pcVar13 + 1;
            } while (cVar2 != '\0');
            sqlite3VdbeSetColName(p,i,pcVar7,~uVar14 - 1);
            iVar9 = pEList->nExpr;
          }
        }
LAB_08073209:
        i = i + 1;
      } while (i < iVar9);
    }
    generateColumnTypes(pParse,pTabList,pEList);
  }
  return;
}



