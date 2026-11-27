/* FUNCTION yy_reduce @ 08083884 */

/* WARNING: Unknown calling convention */

void yy_reduce(yyParser *yypParser,int32_t yyruleno)

{
  YYMINORTYPE *pYVar1;
  Parse *pParse;
  ExprList_item *pEVar2;
  int iVar3;
  yyStackEntry *pyVar4;
  yyStackEntry *pyVar5;
  yyStackEntry *pyVar6;
  int32_t iVar7;
  int iVar8;
  Expr *pEVar9;
  ExprList *pEVar10;
  Select *pSVar11;
  SrcList *pSVar12;
  CollSeq *pCVar13;
  int iVar14;
  uchar *puVar15;
  Token *pTVar16;
  uint uVar17;
  uint uVar18;
  Expr *pEVar19;
  ExprList *pEList;
  Expr *pWhere;
  ExprList *pGroupBy;
  Token *pTVar20;
  undefined4 uVar21;
  Expr *pEVar22;
  int32_t onError;
  Token all;
  YYMINORTYPE yygotominor;
  
                    /* Unresolved local var: int32_t yygoto@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t yyact@[DW_OP_reg2(EDX)]
                       Unresolved local var: yyStackEntry * yymsp@[DW_OP_reg7(EDI)]
                       Unresolved local var: int32_t yysize@[DW_OP_reg3(EBX)]
                       Unresolved local var: Parse * pParse@[DW_OP_reg3(EBX)] */
  iVar8 = yypParser->yyidx;
  pParse = yypParser->pParse;
  iVar3 = iVar8 * 0x14 + 0xc;
  switch(yyruleno) {
  case 3:
    sqlite3FinishCoding(pParse);
    break;
  default:
    goto switchD_080838ac_caseD_4;
  case 6:
    iVar7 = 0;
    goto LAB_08083961;
  case 7:
    sqlite3BeginParse(pParse,1);
    break;
  case 8:
    iVar7 = 2;
LAB_08083961:
    sqlite3BeginParse(pParse,iVar7);
    goto LAB_0808396b;
  case 9:
    sqlite3BeginTransaction(pParse,yypParser->yystack[iVar8 + -1].minor.yy30.a);
    break;
  case 0xd:
    yygotominor.yy30.a = 0x11;
    goto switchD_080838ac_caseD_4;
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x68:
  case 0x6a:
  case 0x6b:
    yygotominor.yy280 = yypParser->yystack[iVar8].major;
    goto LAB_08083bc5;
  case 0x11:
  case 0x12:
    sqlite3CommitTransaction(pParse);
    goto LAB_0808396b;
  case 0x13:
    sqlite3RollbackTransaction(pParse);
    break;
  case 0x15:
    sqlite3StartTable(pParse,&yypParser->yystack[iVar8 + -4].minor.yy0,
                      &yypParser->yystack[iVar8 + -1].minor.yy0,&yypParser->yystack[iVar8].minor.yy0
                      ,yypParser->yystack[iVar8 + -3].minor.yy30.a,0);
    goto LAB_0808396b;
  case 0x16:
  case 0x3f:
  case 0x4d:
  case 0x6d:
  case 0x83:
  case 0x84:
  case 0x92:
  case 0xe0:
  case 0xe3:
  case 0x123:
    yygotominor.yy30.a = 1;
    goto switchD_080838ac_caseD_4;
  case 0x17:
  case 0x3e:
  case 0x4c:
  case 0x4e:
  case 0x59:
  case 0x6e:
  case 0x6f:
  case 0x71:
  case 0x7b:
  case 0x89:
  case 0x8b:
  case 0x8c:
  case 0x91:
  case 0x93:
  case 0x96:
  case 0x98:
  case 0x9f:
  case 0xaa:
  case 0xd4:
  case 0xdf:
  case 0xe2:
  case 0xed:
  case 0xef:
  case 0xf3:
  case 0xf6:
  case 0xf7:
  case 0x118:
  case 0x11b:
  case 0x128:
    goto switchD_080838ac_caseD_17;
  case 0x18:
    sqlite3EndTable(pParse,&yypParser->yystack[iVar8 + -1].minor.yy0,
                    &yypParser->yystack[iVar8].minor.yy0,(Select *)0x0);
    break;
  case 0x19:
    sqlite3EndTable(pParse,(Token *)0x0,(Token *)0x0,yypParser->yystack[iVar8].minor.yy375);
    goto LAB_08083a04;
  case 0x1c:
    yygotominor.yy0.z = yypParser->yystack[iVar8 + -2].minor.yy0.z;
    uVar18 = (int)(pParse->sLastToken).z - yypParser->yystack[iVar8 + -2].minor.yy30.a;
    uVar17 = (pParse->sLastToken).n;
    goto LAB_08083a28;
  case 0x1d:
    sqlite3AddColumn(pParse,&yypParser->yystack[iVar8].minor.yy0);
    yygotominor.yy0.z = yypParser->yystack[iVar8].minor.yy0.z;
    yygotominor.yy30.b = yypParser->yystack[iVar8].minor.yy30.b;
    break;
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x26:
  case 0x29:
  case 0x75:
  case 0x76:
  case 0x81:
  case 0x95:
  case 0xfb:
  case 0x105:
  case 0x106:
  case 0x107:
  case 0x108:
    yygotominor.yy0.z = yypParser->yystack[iVar8].minor.yy0.z;
    yygotominor.yy30.b = yypParser->yystack[iVar8].minor.yy30.b;
    goto LAB_08083c4f;
  case 0x25:
    sqlite3AddColumnType(pParse,&yypParser->yystack[iVar8].minor.yy0);
    goto LAB_0808396b;
  case 0x27:
    yygotominor.yy0.z = yypParser->yystack[iVar8 + -3].minor.yy0.z;
    puVar15 = yypParser->yystack[iVar8].minor.yy0.z +
              (((uint)yypParser->yystack[iVar8].minor.yy359.mask >> 1) -
              yypParser->yystack[iVar8 + -3].minor.yy30.a);
    goto LAB_08083a2a;
  case 0x28:
    yygotominor.yy0.z = yypParser->yystack[iVar8 + -5].minor.yy0.z;
    puVar15 = yypParser->yystack[iVar8].minor.yy0.z +
              (((uint)yypParser->yystack[iVar8].minor.yy359.mask >> 1) -
              yypParser->yystack[iVar8 + -5].minor.yy30.a);
    goto LAB_08083a2a;
  case 0x2a:
    yygotominor.yy0.z = yypParser->yystack[iVar8 + -1].minor.yy0.z;
    uVar18 = (uint)yypParser->yystack[iVar8].minor.yy359.mask >> 1;
    uVar17 = (int)yypParser->yystack[iVar8].minor.yy0.z -
             yypParser->yystack[iVar8 + -1].minor.yy30.a;
LAB_08083a28:
    puVar15 = (uchar *)(uVar18 + uVar17);
LAB_08083a2a:
    yygotominor.yy359.mask = yygotominor.yy359.mask & 1U | (int)puVar15 << 1;
LAB_08083a34:
    goto switchD_080838ac_caseD_4;
  case 0x2b:
    yygotominor.yy0.z = (uchar *)__strtol_internal(yypParser->yystack[iVar8].minor.yy0.z,0,10,0);
    break;
  case 0x2c:
    iVar8 = __strtol_internal(yypParser->yystack[iVar8].minor.yy0.z,0,10,0);
    yygotominor.yy30.a = -iVar8;
    goto LAB_0808396b;
  case 0x31:
  case 0x33:
    pEVar19 = yypParser->yystack[iVar8].minor.yy62;
    goto LAB_08083af0;
  case 0x32:
    pEVar19 = yypParser->yystack[iVar8 + -1].minor.yy62;
    goto LAB_08083adf;
  case 0x34:
    pEVar19 = sqlite3Expr(0x5c,yypParser->yystack[iVar8].minor.yy62,(Expr *)0x0,(Token *)0x0);
LAB_08083af0:
                    /* Unresolved local var: Expr * p@[DW_OP_reg0(EAX)] */
    sqlite3AddDefaultValue(pParse,pEVar19);
    break;
  case 0x35:
    pEVar19 = sqlite3Expr(0x5f,(Expr *)0x0,(Expr *)0x0,&yypParser->yystack[iVar8].minor.yy0);
LAB_08083adf:
                    /* Unresolved local var: Expr * p@[DW_OP_reg0(EAX)] */
    sqlite3AddDefaultValue(pParse,pEVar19);
    goto LAB_0808396b;
  case 0x37:
    sqlite3AddNotNull(pParse,yypParser->yystack[iVar8].minor.yy30.a);
    break;
  case 0x38:
    iVar7 = yypParser->yystack[iVar8].minor.yy30.a;
    onError = yypParser->yystack[iVar8 + -1].minor.yy30.a;
    pEVar10 = (ExprList *)0x0;
    goto LAB_08083b3b;
  case 0x39:
    iVar7 = yypParser->yystack[iVar8].minor.yy30.a;
    pEVar10 = (ExprList *)0x0;
    goto LAB_08083b4f;
  case 0x3a:
    sqlite3ExprDelete(yypParser->yystack[iVar8 + -2].minor.yy62);
    goto LAB_0808396b;
  case 0x3b:
    sqlite3CreateForeignKey
              (pParse,(ExprList *)0x0,&yypParser->yystack[iVar8 + -2].minor.yy0,
               yypParser->yystack[iVar8 + -1].minor.yy418,yypParser->yystack[iVar8].minor.yy30.a);
    break;
  case 0x3c:
    goto switchD_080838ac_caseD_3c;
  case 0x3d:
    sqlite3AddCollateType
              (pParse,(char *)yypParser->yystack[iVar8].minor.yy0.z,
               (uint)yypParser->yystack[iVar8].minor.yy359.mask >> 1);
    break;
  case 0x40:
    yygotominor.yy0.z = (uchar *)0x60606;
    goto switchD_080838ac_caseD_4;
  case 0x41:
    yygotominor.yy30.a =
         yypParser->yystack[iVar8].minor.yy359.mask & yypParser->yystack[iVar8 + -1].minor.yy30.a |
         yypParser->yystack[iVar8].minor.yy30.a;
    goto LAB_08083bc5;
  case 0x42:
  case 0x9a:
    yygotominor.yy0.z = (uchar *)0x0;
    goto LAB_08084049;
  case 0x43:
    yygotominor.yy0.z = yypParser->yystack[iVar8].minor.yy0.z;
    yygotominor.yy359.mask = 0xff;
    goto switchD_080838ac_caseD_4;
  case 0x44:
    yygotominor.yy30.a = yypParser->yystack[iVar8].minor.yy30.a << 8;
    yygotominor.yy359.mask = 0xff00;
    goto switchD_080838ac_caseD_4;
  case 0x45:
    yygotominor.yy30.a = yypParser->yystack[iVar8].minor.yy30.a << 0x10;
    yygotominor.yy359.mask = 0xff0000;
    goto switchD_080838ac_caseD_4;
  case 0x46:
    yygotominor.yy30.a = 7;
    goto switchD_080838ac_caseD_4;
  case 0x47:
    yygotominor.yy30.a = 8;
    goto switchD_080838ac_caseD_4;
  case 0x48:
    yygotominor.yy30.a = 9;
    goto switchD_080838ac_caseD_4;
  case 0x49:
    yygotominor.yy30.a = 6;
    goto switchD_080838ac_caseD_4;
  case 0x4a:
  case 0x4b:
  case 0x5a:
  case 0x5c:
  case 0x5e:
  case 0x5f:
  case 0x66:
  case 0x79:
  case 0x7e:
  case 0x88:
  case 0x8d:
  case 0x90:
  case 0x97:
  case 0x99:
  case 0xa0:
  case 0xa6:
  case 0xae:
  case 0xd3:
  case 0xec:
  case 0xee:
  case 0xf2:
  case 0x119:
    goto switchD_080838ac_caseD_4a;
  case 0x4f:
    yygotominor.yy359.mask = yygotominor.yy359.mask & 1;
    goto switchD_080838ac_caseD_17;
  case 0x50:
    yygotominor.yy0.z = yypParser->yystack[iVar8 + -1].minor.yy0.z;
    yygotominor.yy30.b = yypParser->yystack[iVar8 + -1].minor.yy30.b;
LAB_08083c4f:
    goto switchD_080838ac_caseD_4;
  case 0x55:
    iVar7 = yypParser->yystack[iVar8 + -2].minor.yy30.a;
    onError = yypParser->yystack[iVar8].minor.yy30.a;
    pEVar10 = yypParser->yystack[iVar8 + -3].minor.yy418;
LAB_08083b3b:
    sqlite3AddPrimaryKey(pParse,pEVar10,onError,iVar7);
    goto LAB_0808396b;
  case 0x56:
    iVar7 = yypParser->yystack[iVar8].minor.yy30.a;
    pEVar10 = yypParser->yystack[iVar8 + -2].minor.yy418;
LAB_08083b4f:
    sqlite3CreateIndex(pParse,(Token *)0x0,(Token *)0x0,(SrcList *)0x0,pEVar10,iVar7,(Token *)0x0,
                       (Token *)0x0);
    break;
  case 0x58:
    sqlite3CreateForeignKey
              (pParse,yypParser->yystack[iVar8 + -6].minor.yy418,
               &yypParser->yystack[iVar8 + -3].minor.yy0,yypParser->yystack[iVar8 + -2].minor.yy418,
               yypParser->yystack[iVar8 + -1].minor.yy30.a);
    goto switchD_080838ac_caseD_3c;
  case 0x5b:
  case 0x5d:
    yygotominor.yy30.a = 99;
    goto switchD_080838ac_caseD_4;
  case 0x60:
    yygotominor.yy30.a = 4;
    goto switchD_080838ac_caseD_4;
  case 0x61:
  case 0xa7:
    yygotominor.yy30.a = 5;
    goto switchD_080838ac_caseD_4;
  case 0x62:
    iVar7 = 0;
    goto LAB_08083cb0;
  case 99:
    sqlite3CreateView(pParse,&yypParser->yystack[iVar8 + -6].minor.yy0,
                      &yypParser->yystack[iVar8 + -3].minor.yy0,
                      &yypParser->yystack[iVar8 + -2].minor.yy0,
                      yypParser->yystack[iVar8].minor.yy375,
                      yypParser->yystack[iVar8 + -5].minor.yy30.a);
    goto LAB_0808396b;
  case 100:
    iVar7 = 1;
LAB_08083cb0:
    sqlite3DropTable(pParse,yypParser->yystack[iVar8].minor.yy151,iVar7);
    break;
  case 0x65:
    sqlite3Select(pParse,yypParser->yystack[iVar8].minor.yy375,4,0,(Select *)0x0,0,(int32_t *)0x0,
                  (char *)0x0);
LAB_08083a04:
    pSVar11 = yypParser->yystack[iVar8].minor.yy375;
LAB_08083a07:
                    /* Unresolved local var: Expr * p@[???] */
    sqlite3SelectDelete(pSVar11);
    goto LAB_0808396b;
  case 0x67:
    puVar15 = yypParser->yystack[iVar8].minor.yy0.z;
    yygotominor.yy0.z = (uchar *)0x0;
    iVar14 = iVar8;
    if (puVar15 != (uchar *)0x0) {
      puVar15[4] = *(uchar *)&yypParser->yystack[iVar8 + -1].minor.yy0.z;
      (yypParser->yystack[iVar8].minor.yy151)->a[0].pUsing =
           (IdList *)yypParser->yystack[iVar8 + -2].minor.yy0.z;
      iVar14 = yypParser->yyidx;
      yygotominor.yy0.z = yypParser->yystack[iVar8].minor.yy0.z;
    }
    iVar8 = iVar14;
    goto switchD_080838ac_caseD_4;
  case 0x69:
    yygotominor.yy30.a = 0x73;
    goto switchD_080838ac_caseD_4;
  case 0x6c:
    pEVar19 = yypParser->yystack[iVar8].minor.yy220.pOffset;
    pEVar22 = yypParser->yystack[iVar8].minor.yy62;
    iVar7 = yypParser->yystack[iVar8 + -7].minor.yy30.a;
    pEVar10 = yypParser->yystack[iVar8 + -1].minor.yy418;
    pEVar9 = yypParser->yystack[iVar8 + -2].minor.yy62;
    pGroupBy = yypParser->yystack[iVar8 + -3].minor.yy418;
    pWhere = yypParser->yystack[iVar8 + -4].minor.yy62;
    pSVar12 = yypParser->yystack[iVar8 + -5].minor.yy151;
    pEList = yypParser->yystack[iVar8 + -6].minor.yy418;
    goto LAB_08083d5b;
  case 0x70:
  case 0x8a:
  case 0xab:
  case 0xf8:
    yygotominor.yy0.z = yypParser->yystack[iVar8 + -1].minor.yy0.z;
    goto LAB_08083bc5;
  case 0x72:
    pTVar20 = (Token *)((uint)&yypParser->yystack[iVar8].minor &
                       ((uint)yypParser->yystack[iVar8].minor.yy359.mask >> 1 == 0) - 1);
    pEVar19 = yypParser->yystack[iVar8 + -1].minor.yy62;
    goto LAB_08083d83;
  case 0x73:
    pTVar20 = (Token *)0x0;
    pEVar19 = sqlite3Expr(0x73,(Expr *)0x0,(Expr *)0x0,(Token *)0x0);
    uVar21 = yypParser->yystack[iVar8 + -1].minor.yy418;
    goto LAB_08083dad;
  case 0x74:
                    /* Unresolved local var: Expr * pRight@[DW_OP_reg3(EBX)]
                       Unresolved local var: Expr * pLeft@[DW_OP_reg0(EAX)] */
    pEVar19 = sqlite3Expr(0x73,(Expr *)0x0,(Expr *)0x0,(Token *)0x0);
    pEVar22 = sqlite3Expr(0x1e,(Expr *)0x0,(Expr *)0x0,&yypParser->yystack[iVar8 + -2].minor.yy0);
    pTVar20 = (Token *)0x0;
    pEVar19 = sqlite3Expr(0x78,pEVar22,pEVar19,(Token *)0x0);
    uVar21 = yypParser->yystack[iVar8 + -3].minor.yy418;
    goto LAB_08083d86;
  case 0x77:
    goto switchD_080838ac_caseD_77;
  case 0x78:
    yygotominor.yy0.z = sqlite3Malloc(0x28);
    goto LAB_0808396b;
  case 0x7a:
    yygotominor.yy151 = yypParser->yystack[iVar8 + -1].minor.yy151;
    if (yygotominor.yy151 == (SrcList *)0x0) goto switchD_080838ac_caseD_4;
    if ((yygotominor.yy151)->nSrc < 1) goto switchD_080838ac_caseD_4;
    yygotominor.yy0.z[(yygotominor.yy151)->nSrc * 0x24 + -0xc] =
         *(uchar *)&yypParser->yystack[iVar8].minor.yy0.z;
    break;
  case 0x7c:
    yygotominor.yy151 =
         sqlite3SrcListAppend
                   (yypParser->yystack[iVar8 + -5].minor.yy151,
                    &yypParser->yystack[iVar8 + -4].minor.yy0,
                    &yypParser->yystack[iVar8 + -3].minor.yy0);
    if ((uint)yypParser->yystack[iVar8 + -2].minor.yy359.mask >> 1 != 0) {
      sqlite3SrcListAddAlias(yygotominor.yy151,&yypParser->yystack[iVar8 + -2].minor.yy0);
    }
    puVar15 = yypParser->yystack[iVar8 + -1].minor.yy0.z;
    if (puVar15 != (uchar *)0x0) {
      if ((yygotominor.yy0.z == (uchar *)0x0) || ((yygotominor.yy151)->nSrc < 2)) {
        sqlite3ExprDelete(yypParser->yystack[iVar8 + -1].minor.yy62);
      }
      else {
        *(uchar **)(yygotominor.yy0.z + (yygotominor.yy151)->nSrc * 0x24 + -0x2c) = puVar15;
      }
    }
    puVar15 = yypParser->yystack[iVar8].minor.yy0.z;
    if (puVar15 != (uchar *)0x0) {
LAB_08083e7f:
      if ((yygotominor.yy0.z != (uchar *)0x0) && (1 < (yygotominor.yy151)->nSrc)) {
        *(uchar **)(yygotominor.yy0.z + (yygotominor.yy151)->nSrc * 0x24 + -0x28) = puVar15;
        goto LAB_0808396b;
      }
      sqlite3IdListDelete(yypParser->yystack[iVar8].minor.yy240);
    }
    break;
  case 0x7d:
    yygotominor.yy151 =
         sqlite3SrcListAppend(yypParser->yystack[iVar8 + -6].minor.yy151,(Token *)0x0,(Token *)0x0);
    *(uchar **)(yygotominor.yy0.z + (yygotominor.yy151)->nSrc * 0x24 + -0x10) =
         yypParser->yystack[iVar8 + -4].minor.yy0.z;
    if ((uint)yypParser->yystack[iVar8 + -2].minor.yy359.mask >> 1 != 0) {
      sqlite3SrcListAddAlias(yygotominor.yy151,&yypParser->yystack[iVar8 + -2].minor.yy0);
    }
    puVar15 = yypParser->yystack[iVar8 + -1].minor.yy0.z;
    if (puVar15 != (uchar *)0x0) {
      if ((yygotominor.yy0.z == (uchar *)0x0) || ((yygotominor.yy151)->nSrc < 2)) {
        sqlite3ExprDelete(yypParser->yystack[iVar8 + -1].minor.yy62);
      }
      else {
        *(uchar **)(yygotominor.yy0.z + (yygotominor.yy151)->nSrc * 0x24 + -0x2c) = puVar15;
      }
    }
    puVar15 = yypParser->yystack[iVar8].minor.yy0.z;
    if (puVar15 != (uchar *)0x0) goto LAB_08083e7f;
    goto LAB_0808396b;
  case 0x7f:
    pEVar19 = (Expr *)0x0;
    pEVar22 = (Expr *)0x0;
    iVar7 = 0;
    pEVar10 = (ExprList *)0x0;
    pEVar9 = (Expr *)0x0;
    pGroupBy = (ExprList *)0x0;
    pWhere = (Expr *)0x0;
    pSVar12 = yypParser->yystack[iVar8].minor.yy151;
    pEList = (ExprList *)0x0;
LAB_08083d5b:
    yygotominor.yy375 =
         sqlite3SelectNew(pEList,pSVar12,pWhere,pGroupBy,pEVar9,pEVar10,iVar7,pEVar22,pEVar19);
    goto LAB_0808396b;
  case 0x80:
  case 0x94:
    yygotominor.yy0.z = (uchar *)0x0;
    goto switchD_080838ac_caseD_77;
  case 0x82:
    yygotominor.yy151 =
         sqlite3SrcListAppend
                   ((SrcList *)0x0,&yypParser->yystack[iVar8 + -1].minor.yy0,
                    &yypParser->yystack[iVar8].minor.yy0);
    break;
  case 0x85:
    pTVar20 = (Token *)0x0;
    pTVar16 = (Token *)0x0;
    pyVar4 = yypParser->yystack + iVar8 + -1;
    goto LAB_08083f81;
  case 0x86:
    yygotominor.yy30.a =
         sqlite3JoinType(pParse,&yypParser->yystack[iVar8 + -2].minor.yy0,
                         &yypParser->yystack[iVar8 + -1].minor.yy0,(Token *)0x0);
    break;
  case 0x87:
    pTVar20 = (Token *)&yypParser->yystack[iVar8 + -1].minor;
    pTVar16 = (Token *)&yypParser->yystack[iVar8 + -2].minor;
    pyVar4 = yypParser->yystack + iVar8 + -3;
LAB_08083f81:
    yygotominor.yy30.a = sqlite3JoinType(pParse,&(pyVar4->minor).yy0,pTVar16,pTVar20);
    goto LAB_0808396b;
  case 0x8e:
    yygotominor.yy418 =
         sqlite3ExprListAppend
                   (yypParser->yystack[iVar8 + -4].minor.yy418,
                    yypParser->yystack[iVar8 + -2].minor.yy62,
                    (Token *)((uint)&yypParser->yystack[iVar8 + -1].minor &
                             ((uint)yypParser->yystack[iVar8 + -1].minor.yy359.mask >> 1 == 0) - 1))
    ;
    if (yygotominor.yy418 != (ExprList *)0x0) {
      *(undefined1 *)((int)(yygotominor.yy62)->pRight + (yygotominor.yy360)->op * 0xc + -4) =
           *(undefined1 *)&yypParser->yystack[iVar8].minor.yy0.z;
    }
    break;
  case 0x8f:
    yygotominor.yy418 =
         sqlite3ExprListAppend
                   ((ExprList *)0x0,yypParser->yystack[iVar8 + -2].minor.yy62,
                    (Token *)((uint)&yypParser->yystack[iVar8 + -1].minor &
                             ((uint)yypParser->yystack[iVar8 + -1].minor.yy359.mask >> 1 == 0) - 1))
    ;
    if (yygotominor.yy418 != (ExprList *)0x0) {
      pEVar2 = (ExprList_item *)(yygotominor.yy151)->a[0].zAlias;
      if (pEVar2 == (ExprList_item *)0x0) break;
      pEVar2->sortOrder = *(u8 *)&yypParser->yystack[iVar8].minor.yy0.z;
    }
    goto LAB_0808396b;
  case 0x9b:
    yygotominor.yy0.z = yypParser->yystack[iVar8].minor.yy0.z;
    goto LAB_08084049;
  case 0x9c:
    yygotominor.yy0.z = yypParser->yystack[iVar8 + -2].minor.yy0.z;
    goto LAB_08084063;
  case 0x9d:
    yygotominor.yy30.b = (IdList *)yypParser->yystack[iVar8 + -2].minor.yy0.z;
    goto switchD_080838ac_caseD_4a;
  case 0x9e:
    sqlite3DeleteFrom(pParse,yypParser->yystack[iVar8 + -1].minor.yy151,
                      yypParser->yystack[iVar8].minor.yy62);
    break;
  case 0xa1:
    sqlite3Update(pParse,yypParser->yystack[iVar8 + -3].minor.yy151,
                  yypParser->yystack[iVar8 + -1].minor.yy418,yypParser->yystack[iVar8].minor.yy62,
                  yypParser->yystack[iVar8 + -4].minor.yy30.a);
    goto LAB_0808396b;
  case 0xa2:
    pEVar19 = yypParser->yystack[iVar8].minor.yy62;
    goto LAB_080840ad;
  case 0xa3:
    pTVar20 = (Token *)&yypParser->yystack[iVar8 + -2].minor;
    goto LAB_080840ba;
  case 0xa4:
    sqlite3Insert(pParse,yypParser->yystack[iVar8 + -5].minor.yy151,
                  yypParser->yystack[iVar8 + -1].minor.yy418,(Select *)0x0,
                  yypParser->yystack[iVar8 + -4].minor.yy240,
                  yypParser->yystack[iVar8 + -7].minor.yy30.a);
    break;
  case 0xa5:
    sqlite3Insert(pParse,yypParser->yystack[iVar8 + -2].minor.yy151,(ExprList *)0x0,
                  yypParser->yystack[iVar8].minor.yy375,yypParser->yystack[iVar8 + -1].minor.yy240,
                  yypParser->yystack[iVar8 + -4].minor.yy30.a);
    goto LAB_0808396b;
  case 0xa8:
  case 0xf0:
    pTVar20 = (Token *)0x0;
    pEVar19 = yypParser->yystack[iVar8].minor.yy62;
LAB_08083d83:
    uVar21 = yypParser->yystack[iVar8 + -2].minor.yy418;
    goto LAB_08083d86;
  case 0xa9:
  case 0xf1:
    pTVar20 = (Token *)0x0;
LAB_080840ba:
    pEVar19 = yypParser->yystack[iVar8].minor.yy62;
LAB_080840bd:
    uVar21 = (ExprList *)0x0;
    goto LAB_08083dad;
  case 0xac:
    yygotominor.yy240 =
         sqlite3IdListAppend(yypParser->yystack[iVar8 + -2].minor.yy240,
                             &yypParser->yystack[iVar8].minor.yy0);
    break;
  case 0xad:
    yygotominor.yy240 = sqlite3IdListAppend((IdList *)0x0,&yypParser->yystack[iVar8].minor.yy0);
    goto LAB_0808396b;
  case 0xaf:
    yygotominor.yy0.z = yypParser->yystack[iVar8 + -1].minor.yy0.z;
    pTVar20 = (Token *)&yypParser->yystack[iVar8].minor;
    pTVar16 = (Token *)&yypParser->yystack[iVar8 + -2].minor;
    goto LAB_0808414a;
  case 0xb0:
  case 0xb5:
  case 0xb6:
  case 0xb7:
  case 0xb8:
    pTVar20 = (Token *)&yypParser->yystack[iVar8].minor;
    pEVar19 = (Expr *)0x0;
    pEVar22 = (Expr *)0x0;
    iVar7 = yypParser->yystack[iVar8].major;
    goto LAB_08084191;
  case 0xb1:
  case 0xb2:
    pTVar20 = (Token *)&yypParser->yystack[iVar8].minor;
    pEVar22 = (Expr *)0x0;
    pEVar19 = (Expr *)0x0;
    iVar7 = 0x1e;
    goto LAB_0808415e;
  case 0xb3:
                    /* Unresolved local var: Expr * temp1@[DW_OP_reg3(EBX)]
                       Unresolved local var: Expr * temp2@[DW_OP_reg0(EAX)] */
    pEVar22 = sqlite3Expr(0x1e,(Expr *)0x0,(Expr *)0x0,&yypParser->yystack[iVar8 + -2].minor.yy0);
    pEVar19 = sqlite3Expr(0x1e,(Expr *)0x0,(Expr *)0x0,&yypParser->yystack[iVar8].minor.yy0);
    pTVar20 = (Token *)0x0;
    iVar7 = 0x78;
    goto LAB_08084191;
  case 0xb4:
    pEVar19 = sqlite3Expr(0x1e,(Expr *)0x0,(Expr *)0x0,&yypParser->yystack[iVar8 + -4].minor.yy0);
    pEVar22 = sqlite3Expr(0x1e,(Expr *)0x0,(Expr *)0x0,&yypParser->yystack[iVar8 + -2].minor.yy0);
    pEVar9 = sqlite3Expr(0x1e,(Expr *)0x0,(Expr *)0x0,&yypParser->yystack[iVar8].minor.yy0);
    pEVar22 = sqlite3Expr(0x78,pEVar22,pEVar9,(Token *)0x0);
    pTVar20 = (Token *)0x0;
    iVar7 = 0x78;
LAB_0808415e:
                    /* Unresolved local var: Expr * temp1@[DW_OP_reg6(ESI)]
                       Unresolved local var: Expr * temp2@[DW_OP_reg3(EBX)]
                       Unresolved local var: Expr * temp3@[DW_OP_reg0(EAX)]
                       Unresolved local var: Expr * temp4@[DW_OP_reg0(EAX)] */
    yygotominor.yy62 = sqlite3Expr(iVar7,pEVar19,pEVar22,pTVar20);
    break;
  case 0xb9:
    yygotominor.yy62 =
         sqlite3RegisterExpr((Parse *)&yypParser->yystack[iVar8].minor.yy0,(Token *)pParse);
    goto LAB_0808396b;
  case 0xba:
                    /* Unresolved local var: Token * pToken@[DW_OP_reg0(EAX)]
                       Unresolved local var: Expr * pExpr@[???] */
    yygotominor.yy62 =
         sqlite3Expr(0x88,(Expr *)0x0,(Expr *)0x0,&yypParser->yystack[iVar8].minor.yy0);
    sqlite3ExprAssignVarNumber(pParse,yygotominor.yy62);
    break;
  case 0xbb:
    yygotominor.yy62 =
         sqlite3Expr(0x26,yypParser->yystack[iVar8 + -3].minor.yy62,(Expr *)0x0,
                     &yypParser->yystack[iVar8 + -1].minor.yy0);
    pTVar20 = (Token *)&yypParser->yystack[iVar8].minor;
    pTVar16 = (Token *)&yypParser->yystack[iVar8 + -5].minor;
    goto LAB_08084249;
  case 0xbc:
    pYVar1 = &yypParser->yystack[iVar8 + -4].minor;
    yygotominor.yy62 = sqlite3ExprFunction(yypParser->yystack[iVar8 + -1].minor.yy418,&pYVar1->yy0);
    sqlite3ExprSpan(yygotominor.yy62,&pYVar1->yy0,&yypParser->yystack[iVar8].minor.yy0);
    if (yypParser->yystack[iVar8 + -2].minor.yy0.z == (uchar *)0x0) goto LAB_0808396b;
    yygotominor.yy0.z[3] = yygotominor.yy0.z[3] | 0x10;
    break;
  case 0xbd:
    pTVar16 = (Token *)&yypParser->yystack[iVar8 + -3].minor;
    yygotominor.yy62 = sqlite3ExprFunction((ExprList *)0x0,pTVar16);
    pTVar20 = (Token *)&yypParser->yystack[iVar8].minor;
    goto LAB_08084249;
  case 0xbe:
    yygotominor.yy62 = sqlite3ExprFunction((ExprList *)0x0,&yypParser->yystack[iVar8].minor.yy0);
    if (yygotominor.yy62 != (Expr *)0x0) {
      *yygotominor.yy0.z = '\n';
    }
    break;
  case 0xbf:
  case 0xc0:
  case 0xc1:
  case 0xc2:
  case 0xc3:
  case 0xc4:
  case 0xc5:
  case 0xc6:
  case 199:
  case 200:
  case 0xc9:
  case 0xca:
  case 0xcb:
  case 0xcc:
  case 0xcd:
  case 0xce:
  case 0xcf:
  case 0xd0:
    pTVar20 = (Token *)0x0;
    pEVar19 = yypParser->yystack[iVar8].minor.yy62;
    pEVar22 = yypParser->yystack[iVar8 + -2].minor.yy62;
    iVar7 = yypParser->yystack[iVar8 + -1].major;
LAB_08084191:
    yygotominor.yy62 = sqlite3Expr(iVar7,pEVar22,pEVar19,pTVar20);
    goto LAB_0808396b;
  case 0xd1:
    yygotominor.yy0.z = yypParser->yystack[iVar8].minor.yy0.z;
    yygotominor.yy30.b = yypParser->yystack[iVar8].minor.yy30.b;
    yygotominor.yy222.not = 0;
    goto switchD_080838ac_caseD_4;
  case 0xd2:
    yygotominor.yy0.z = yypParser->yystack[iVar8].minor.yy0.z;
    yygotominor.yy30.b = yypParser->yystack[iVar8].minor.yy30.b;
    yygotominor.yy222.not = 1;
    goto switchD_080838ac_caseD_4;
  case 0xd5:
                    /* Unresolved local var: ExprList * pList@[DW_OP_reg2(EDX)] */
    pEVar10 = sqlite3ExprListAppend
                        ((ExprList *)0x0,yypParser->yystack[iVar8 + -1].minor.yy62,(Token *)0x0);
    pEVar10 = sqlite3ExprListAppend(pEVar10,yypParser->yystack[iVar8 + -3].minor.yy62,(Token *)0x0);
    if (yypParser->yystack[iVar8].minor.yy0.z != (uchar *)0x0) {
      pEVar10 = sqlite3ExprListAppend(pEVar10,yypParser->yystack[iVar8].minor.yy62,(Token *)0x0);
    }
    yygotominor.yy62 = sqlite3ExprFunction(pEVar10,&yypParser->yystack[iVar8 + -2].minor.yy0);
    if (yypParser->yystack[iVar8 + -2].minor.yy222.not != 0) {
      yygotominor.yy62 = sqlite3Expr(0x45,yygotominor.yy62,(Expr *)0x0,(Token *)0x0);
    }
    pTVar20 = &(yypParser->yystack[iVar8 + -1].minor.yy62)->span;
    pEVar19 = yypParser->yystack[iVar8 + -3].minor.yy62;
    goto LAB_08084358;
  case 0xd6:
    pEVar19 = yypParser->yystack[iVar8 + -1].minor.yy62;
    iVar7 = 0x49;
    goto LAB_08084394;
  case 0xd7:
    pEVar19 = yypParser->yystack[iVar8 + -2].minor.yy62;
    iVar7 = 0x49;
    goto LAB_080843b7;
  case 0xd8:
    pEVar19 = yypParser->yystack[iVar8 + -1].minor.yy62;
    iVar7 = 0x4a;
LAB_08084394:
    yygotominor.yy62 = sqlite3Expr(iVar7,pEVar19,(Expr *)0x0,(Token *)0x0);
    puVar15 = yypParser->yystack[iVar8 + -1].minor.yy0.z;
LAB_080843a6:
    pTVar20 = (Token *)&yypParser->yystack[iVar8].minor;
    pTVar16 = (Token *)(puVar15 + 0x1c);
    goto LAB_08084249;
  case 0xd9:
    pEVar19 = yypParser->yystack[iVar8 + -2].minor.yy62;
    iVar7 = 0x4a;
LAB_080843b7:
    yygotominor.yy62 = sqlite3Expr(iVar7,pEVar19,(Expr *)0x0,(Token *)0x0);
    pTVar20 = (Token *)&yypParser->yystack[iVar8].minor;
    pTVar16 = &(yypParser->yystack[iVar8 + -2].minor.yy62)->span;
    goto LAB_0808414a;
  case 0xda:
    yygotominor.yy62 =
         sqlite3Expr(0x4a,yypParser->yystack[iVar8 + -3].minor.yy62,(Expr *)0x0,(Token *)0x0);
    puVar15 = yypParser->yystack[iVar8 + -3].minor.yy0.z;
    goto LAB_080843a6;
  case 0xdb:
  case 0xdc:
    pEVar19 = yypParser->yystack[iVar8].minor.yy62;
    iVar7 = yypParser->yystack[iVar8 + -1].major;
    goto LAB_0808440e;
  case 0xdd:
    yygotominor.yy62 =
         sqlite3Expr(0x5c,yypParser->yystack[iVar8].minor.yy62,(Expr *)0x0,(Token *)0x0);
    pTVar20 = &(yypParser->yystack[iVar8].minor.yy62)->span;
    pTVar16 = (Token *)&yypParser->yystack[iVar8 + -1].minor;
    goto LAB_08084249;
  case 0xde:
    pEVar19 = yypParser->yystack[iVar8].minor.yy62;
    iVar7 = 0x5d;
LAB_0808440e:
    yygotominor.yy62 = sqlite3Expr(iVar7,pEVar19,(Expr *)0x0,(Token *)0x0);
    pTVar20 = &(yypParser->yystack[iVar8].minor.yy62)->span;
    pTVar16 = (Token *)&yypParser->yystack[iVar8 + -1].minor;
    goto LAB_0808414a;
  case 0xe1:
                    /* Unresolved local var: ExprList * pList@[DW_OP_reg3(EBX)] */
    pEVar10 = sqlite3ExprListAppend
                        ((ExprList *)0x0,yypParser->yystack[iVar8 + -2].minor.yy62,(Token *)0x0);
    pEVar10 = sqlite3ExprListAppend(pEVar10,yypParser->yystack[iVar8].minor.yy62,(Token *)0x0);
    yygotominor.yy62 =
         sqlite3Expr(0x47,yypParser->yystack[iVar8 + -4].minor.yy62,(Expr *)0x0,(Token *)0x0);
    if (yygotominor.yy62 == (Expr *)0x0) {
      sqlite3ExprListDelete(pEVar10);
    }
    else {
      (yygotominor.yy62)->pList = pEVar10;
    }
    if (yypParser->yystack[iVar8 + -3].minor.yy0.z != (uchar *)0x0) {
      yygotominor.yy62 = sqlite3Expr(0x45,yygotominor.yy62,(Expr *)0x0,(Token *)0x0);
    }
    pTVar20 = &(yypParser->yystack[iVar8].minor.yy62)->span;
    pEVar19 = yypParser->yystack[iVar8 + -4].minor.yy62;
    goto LAB_080844a0;
  case 0xe4:
    yygotominor.yy62 =
         sqlite3Expr(0x48,yypParser->yystack[iVar8 + -4].minor.yy62,(Expr *)0x0,(Token *)0x0);
    if (yygotominor.yy62 == (Expr *)0x0) {
      sqlite3ExprListDelete(yypParser->yystack[iVar8 + -1].minor.yy418);
    }
    else {
      (yygotominor.yy62)->pList = (ExprList *)yypParser->yystack[iVar8 + -1].minor.yy0.z;
    }
    goto LAB_080844f0;
  case 0xe5:
    yygotominor.yy62 = sqlite3Expr(0x76,(Expr *)0x0,(Expr *)0x0,(Token *)0x0);
    if (yygotominor.yy62 == (Expr *)0x0) {
      sqlite3SelectDelete(yypParser->yystack[iVar8 + -1].minor.yy375);
    }
    else {
      (yygotominor.yy62)->pSelect = (Select *)yypParser->yystack[iVar8 + -1].minor.yy0.z;
    }
    pTVar20 = (Token *)&yypParser->yystack[iVar8].minor;
    pTVar16 = (Token *)&yypParser->yystack[iVar8 + -2].minor;
    goto LAB_08084249;
  case 0xe6:
    yygotominor.yy62 =
         sqlite3Expr(0x48,yypParser->yystack[iVar8 + -4].minor.yy62,(Expr *)0x0,(Token *)0x0);
    if (yygotominor.yy62 == (Expr *)0x0) {
      sqlite3SelectDelete(yypParser->yystack[iVar8 + -1].minor.yy375);
    }
    else {
      (yygotominor.yy62)->pSelect = (Select *)yypParser->yystack[iVar8 + -1].minor.yy0.z;
    }
LAB_080844f0:
    if (yypParser->yystack[iVar8 + -3].minor.yy0.z != (uchar *)0x0) {
      yygotominor.yy62 = sqlite3Expr(0x45,yygotominor.yy62,(Expr *)0x0,(Token *)0x0);
    }
    pTVar20 = (Token *)&yypParser->yystack[iVar8].minor;
    pEVar19 = yypParser->yystack[iVar8 + -4].minor.yy62;
LAB_08084358:
    pTVar16 = &pEVar19->span;
    goto LAB_0808414a;
  case 0xe7:
    pYVar1 = &yypParser->yystack[iVar8].minor;
    pTVar20 = (Token *)&yypParser->yystack[iVar8 + -1].minor;
    pSVar12 = sqlite3SrcListAppend((SrcList *)0x0,pTVar20,&pYVar1->yy0);
    uVar21 = sqlite3Expr(0x48,yypParser->yystack[iVar8 + -3].minor.yy62,(Expr *)0x0,(Token *)0x0);
    yygotominor._0_4_ = uVar21;
    if ((Expr *)uVar21 == (Expr *)0x0) {
      sqlite3SrcListDelete(pSVar12);
    }
    else {
      pSVar11 = sqlite3SelectNew((ExprList *)0x0,pSVar12,(Expr *)0x0,(ExprList *)0x0,(Expr *)0x0,
                                 (ExprList *)0x0,0,(Expr *)0x0,(Expr *)0x0);
      ((Expr *)uVar21)->pSelect = pSVar11;
    }
    if (yypParser->yystack[iVar8 + -2].minor.yy0.z != (uchar *)0x0) {
      yygotominor.yy62 = sqlite3Expr(0x45,yygotominor.yy62,(Expr *)0x0,(Token *)0x0);
    }
    if (yypParser->yystack[iVar8].minor.yy0.z != (uchar *)0x0) {
      pTVar20 = pYVar1;
    }
    pEVar19 = yypParser->yystack[iVar8 + -3].minor.yy62;
LAB_080844a0:
                    /* Unresolved local var: SrcList * pSrc@[DW_OP_reg6(ESI)] */
    pTVar16 = &pEVar19->span;
    goto LAB_08084249;
  case 0xe8:
    yygotominor.yy62 = sqlite3Expr(0x89,(Expr *)0x0,(Expr *)0x0,(Token *)0x0);
    if (yygotominor.yy62 != (Expr *)0x0) {
      (yygotominor.yy62)->pSelect = (Select *)yypParser->yystack[iVar8 + -1].minor.yy0.z;
      pTVar20 = (Token *)&yypParser->yystack[iVar8].minor;
      pTVar16 = (Token *)&yypParser->yystack[iVar8 + -3].minor;
      goto LAB_0808414a;
    }
    pSVar11 = yypParser->yystack[iVar8 + -1].minor.yy375;
    goto LAB_08083a07;
  case 0xe9:
    yygotominor.yy62 =
         sqlite3Expr(0x8a,yypParser->yystack[iVar8 + -3].minor.yy62,
                     yypParser->yystack[iVar8 + -1].minor.yy62,(Token *)0x0);
    if (yygotominor.yy62 == (Expr *)0x0) {
      sqlite3ExprListDelete(yypParser->yystack[iVar8 + -2].minor.yy418);
    }
    else {
      (yygotominor.yy62)->pList = (ExprList *)yypParser->yystack[iVar8 + -2].minor.yy0.z;
    }
    pTVar20 = (Token *)&yypParser->yystack[iVar8].minor;
    pTVar16 = (Token *)&yypParser->yystack[iVar8 + -4].minor;
    goto LAB_0808414a;
  case 0xea:
    uVar21 = sqlite3ExprListAppend
                       (yypParser->yystack[iVar8 + -4].minor.yy418,
                        yypParser->yystack[iVar8 + -2].minor.yy62,(Token *)0x0);
    pTVar20 = (Token *)0x0;
    pEVar19 = yypParser->yystack[iVar8].minor.yy62;
    yygotominor.yy418 = (ExprList *)uVar21;
LAB_08083dad:
                    /* Unresolved local var: Expr * p@[DW_OP_reg6(ESI)] */
    yygotominor.yy418 = sqlite3ExprListAppend((ExprList *)uVar21,pEVar19,pTVar20);
    goto LAB_0808396b;
  case 0xeb:
    uVar21 = sqlite3ExprListAppend
                       ((ExprList *)0x0,yypParser->yystack[iVar8 + -2].minor.yy62,(Token *)0x0);
    pTVar20 = (Token *)0x0;
    pEVar19 = yypParser->yystack[iVar8].minor.yy62;
    yygotominor.yy418 = (ExprList *)uVar21;
    goto LAB_08083d86;
  case 0xf4:
    puVar15 = (uchar *)0x0;
    if (yypParser->yystack[iVar8 + -9].minor.yy0.z != (uchar *)0x0) {
      puVar15 = yypParser->yystack[iVar8].minor.yy0.z;
      yypParser->yystack[iVar8 + -9].minor.yy0.z = puVar15;
    }
    if (puVar15 == (uchar *)0x63) {
      yypParser->yystack[iVar8 + -9].minor.yy30.a = 2;
    }
    pTVar20 = (Token *)&yypParser->yystack[iVar8 + -1].minor;
    pTVar16 = (Token *)&yypParser->yystack[iVar8 + -10].minor;
    iVar7 = yypParser->yystack[iVar8 + -9].minor.yy30.a;
    pEVar10 = yypParser->yystack[iVar8 + -2].minor.yy418;
    pSVar12 = sqlite3SrcListAppend
                        ((SrcList *)0x0,&yypParser->yystack[iVar8 + -4].minor.yy0,(Token *)0x0);
    sqlite3CreateIndex(pParse,&yypParser->yystack[iVar8 + -7].minor.yy0,
                       &yypParser->yystack[iVar8 + -6].minor.yy0,pSVar12,pEVar10,iVar7,pTVar16,
                       pTVar20);
    goto LAB_0808396b;
  case 0xf5:
  case 0x124:
    yygotominor.yy30.a = 2;
    goto switchD_080838ac_caseD_4;
  case 0xf9:
    pEVar19 = (Expr *)0x0;
    if (((uint)yypParser->yystack[iVar8 + -1].minor.yy359.mask >> 1 != 0) &&
       (pEVar19 = sqlite3Expr(7,(Expr *)0x0,(Expr *)0x0,(Token *)0x0), pEVar19 != (Expr *)0x0)) {
      pCVar13 = sqlite3LocateCollSeq
                          (pParse,(char *)yypParser->yystack[iVar8 + -1].minor.yy0.z,
                           (uint)yypParser->yystack[iVar8 + -1].minor.yy359.mask >> 1);
      pEVar19->pColl = pCVar13;
    }
LAB_080840ad:
    pTVar20 = (Token *)&yypParser->yystack[iVar8 + -2].minor;
    uVar21 = yypParser->yystack[iVar8 + -4].minor.yy418;
LAB_08083d86:
                    /* Unresolved local var: Expr * p@[DW_OP_reg6(ESI)] */
    yygotominor.yy418 = sqlite3ExprListAppend((ExprList *)uVar21,pEVar19,pTVar20);
    break;
  case 0xfa:
    pEVar19 = (Expr *)0x0;
    if (((uint)yypParser->yystack[iVar8 + -1].minor.yy359.mask >> 1 != 0) &&
       (pEVar19 = sqlite3Expr(7,(Expr *)0x0,(Expr *)0x0,(Token *)0x0), pEVar19 != (Expr *)0x0)) {
      pCVar13 = sqlite3LocateCollSeq
                          (pParse,(char *)yypParser->yystack[iVar8 + -1].minor.yy0.z,
                           (uint)yypParser->yystack[iVar8 + -1].minor.yy359.mask >> 1);
      pEVar19->pColl = pCVar13;
    }
    pTVar20 = (Token *)&yypParser->yystack[iVar8 + -2].minor;
    goto LAB_080840bd;
  case 0xfc:
    sqlite3DropIndex(pParse,yypParser->yystack[iVar8].minor.yy151);
    break;
  case 0xfd:
  case 0xfe:
    sqlite3Vacuum(pParse,(Token *)0x0);
    goto LAB_0808396b;
  case 0xff:
  case 0x101:
    iVar7 = 0;
    goto LAB_08084820;
  case 0x100:
    pyVar4 = yypParser->yystack + iVar8;
    pyVar5 = yypParser->yystack + iVar8 + -2;
    pyVar6 = yypParser->yystack + iVar8 + -3;
    goto LAB_0808480f;
  case 0x102:
    iVar7 = 1;
LAB_08084820:
    pTVar20 = (Token *)&yypParser->yystack[iVar8].minor;
    pyVar4 = yypParser->yystack + iVar8 + -2;
    pyVar5 = yypParser->yystack + iVar8 + -3;
LAB_0808482b:
    sqlite3Pragma(pParse,&(pyVar5->minor).yy0,&(pyVar4->minor).yy0,pTVar20,iVar7);
    break;
  case 0x103:
    pyVar4 = yypParser->yystack + iVar8 + -1;
    pyVar5 = yypParser->yystack + iVar8 + -3;
    pyVar6 = yypParser->yystack + iVar8 + -4;
LAB_0808480f:
    sqlite3Pragma(pParse,&(pyVar6->minor).yy0,&(pyVar5->minor).yy0,&(pyVar4->minor).yy0,0);
    goto LAB_0808396b;
  case 0x104:
    iVar7 = 0;
    pyVar4 = yypParser->yystack + iVar8;
    pTVar20 = (Token *)0x0;
    pyVar5 = yypParser->yystack + iVar8 + -1;
    goto LAB_0808482b;
  case 0x10b:
    all.z = yypParser->yystack[iVar8 + -3].minor.yy0.z;
    all.n = (yypParser->yystack[iVar8].minor.yy30.a - yypParser->yystack[iVar8 + -3].minor.yy30.a) +
            ((uint)yypParser->yystack[iVar8].minor.yy359.mask >> 1);
    sqlite3FinishTrigger(pParse,yypParser->yystack[iVar8 + -1].minor.yy360,&all);
    goto LAB_0808396b;
  case 0x10c:
    sqlite3BeginTrigger(pParse,&yypParser->yystack[iVar8 + -7].minor.yy0,
                        &yypParser->yystack[iVar8 + -6].minor.yy0,
                        yypParser->yystack[iVar8 + -5].minor.yy30.a,
                        yypParser->yystack[iVar8 + -4].minor.yy30.a,
                        yypParser->yystack[iVar8 + -4].minor.yy30.b,
                        yypParser->yystack[iVar8 + -2].minor.yy151,
                        yypParser->yystack[iVar8 + -1].minor.yy30.a,
                        yypParser->yystack[iVar8].minor.yy62,
                        yypParser->yystack[iVar8 + -9].minor.yy30.a);
    if ((uint)yypParser->yystack[iVar8 + -6].minor.yy359.mask >> 1 == 0) {
      yygotominor.yy0.z = yypParser->yystack[iVar8 + -7].minor.yy0.z;
      yygotominor.yy30.b = yypParser->yystack[iVar8 + -7].minor.yy30.b;
    }
    else {
      yygotominor.yy0.z = yypParser->yystack[iVar8 + -6].minor.yy0.z;
      yygotominor.yy30.b = yypParser->yystack[iVar8 + -6].minor.yy30.b;
    }
    break;
  case 0x10d:
  case 0x110:
    yygotominor.yy30.a = 0x24;
    goto switchD_080838ac_caseD_4;
  case 0x10e:
    yygotominor.yy30.a = 0x20;
    goto switchD_080838ac_caseD_4;
  case 0x10f:
    yygotominor.yy30.a = 0x30;
    goto switchD_080838ac_caseD_4;
  case 0x111:
  case 0x112:
  case 0x113:
    yygotominor.yy280 = yypParser->yystack[iVar8].major;
LAB_08084049:
    yygotominor.yy30.b = (IdList *)0x0;
    goto switchD_080838ac_caseD_4;
  case 0x114:
    yygotominor.yy30.a = 0x6c;
LAB_08084063:
    yygotominor.yy30.b = (IdList *)yypParser->yystack[iVar8].minor.yy0.z;
    goto LAB_08083a34;
  case 0x115:
  case 0x116:
    yygotominor.yy30.a = 0x3a;
    goto switchD_080838ac_caseD_4;
  case 0x117:
    yygotominor.yy30.a = 0x3b;
    goto switchD_080838ac_caseD_4;
  case 0x11a:
    (yypParser->yystack[iVar8 + -2].minor.yy62)->iTable =
         (int32_t)yypParser->yystack[iVar8].minor.yy0.z;
    yygotominor.yy0.z = yypParser->yystack[iVar8 + -2].minor.yy0.z;
LAB_08083bc5:
    goto switchD_080838ac_caseD_4;
  case 0x11c:
    yygotominor.yy360 =
         sqlite3TriggerUpdateStep
                   (&yypParser->yystack[iVar8 + -3].minor.yy0,
                    yypParser->yystack[iVar8 + -1].minor.yy418,yypParser->yystack[iVar8].minor.yy62,
                    yypParser->yystack[iVar8 + -4].minor.yy30.a);
    goto LAB_0808396b;
  case 0x11d:
    yygotominor.yy360 =
         sqlite3TriggerInsertStep
                   (&yypParser->yystack[iVar8 + -5].minor.yy0,
                    yypParser->yystack[iVar8 + -4].minor.yy240,
                    yypParser->yystack[iVar8 + -1].minor.yy418,(Select *)0x0,
                    yypParser->yystack[iVar8 + -7].minor.yy30.a);
    break;
  case 0x11e:
    yygotominor.yy360 =
         sqlite3TriggerInsertStep
                   (&yypParser->yystack[iVar8 + -2].minor.yy0,
                    yypParser->yystack[iVar8 + -1].minor.yy240,(ExprList *)0x0,
                    yypParser->yystack[iVar8].minor.yy375,
                    yypParser->yystack[iVar8 + -4].minor.yy30.a);
    goto LAB_0808396b;
  case 0x11f:
    yygotominor.yy360 =
         sqlite3TriggerDeleteStep
                   (&yypParser->yystack[iVar8 + -1].minor.yy0,yypParser->yystack[iVar8].minor.yy62);
    break;
  case 0x120:
    yygotominor.yy360 = sqlite3TriggerSelectStep(yypParser->yystack[iVar8].minor.yy375);
    goto LAB_0808396b;
  case 0x121:
    yygotominor.yy62 = sqlite3Expr(0x37,(Expr *)0x0,(Expr *)0x0,(Token *)0x0);
    (yygotominor.yy62)->iColumn = 4;
    pTVar20 = (Token *)&yypParser->yystack[iVar8].minor;
    pTVar16 = (Token *)&yypParser->yystack[iVar8 + -3].minor;
LAB_0808414a:
    sqlite3ExprSpan(yygotominor.yy62,pTVar16,pTVar20);
    break;
  case 0x122:
    yygotominor.yy62 =
         sqlite3Expr(0x37,(Expr *)0x0,(Expr *)0x0,&yypParser->yystack[iVar8 + -1].minor.yy0);
    (yygotominor.yy62)->iColumn = (int32_t)yypParser->yystack[iVar8 + -3].minor.yy0.z;
    pTVar20 = (Token *)&yypParser->yystack[iVar8].minor;
    pTVar16 = (Token *)&yypParser->yystack[iVar8 + -5].minor;
LAB_08084249:
    sqlite3ExprSpan(yygotominor.yy62,pTVar16,pTVar20);
    goto LAB_0808396b;
  case 0x125:
    yygotominor.yy30.a = 3;
    goto switchD_080838ac_caseD_4;
  case 0x126:
    sqlite3DropTrigger(pParse,yypParser->yystack[iVar8].minor.yy151);
    break;
  case 0x127:
    sqlite3Attach(pParse,&yypParser->yystack[iVar8 + -3].minor.yy0,
                  &yypParser->yystack[iVar8 + -1].minor.yy0,yypParser->yystack[iVar8].minor.yy30.a,
                  &yypParser->yystack[iVar8].minor.yy361.key);
    goto LAB_0808396b;
  case 0x129:
    yygotominor.yy30.a = 1;
    goto LAB_08084a75;
  case 0x12a:
    yygotominor.yy30.a = 2;
LAB_08084a75:
    yygotominor.yy30.b = (IdList *)yypParser->yystack[iVar8].minor.yy0.z;
    yygotominor._8_4_ = yypParser->yystack[iVar8].minor.yy30.b;
    goto switchD_080838ac_caseD_4;
  case 0x12d:
    sqlite3Detach(pParse,&yypParser->yystack[iVar8].minor.yy0);
    break;
  case 0x12e:
    sqlite3Reindex(pParse,(Token *)0x0,(Token *)0x0);
    goto LAB_0808396b;
  case 0x12f:
    sqlite3Reindex(pParse,&yypParser->yystack[iVar8 + -1].minor.yy0,
                   &yypParser->yystack[iVar8].minor.yy0);
    break;
  case 0x130:
    sqlite3Analyze(pParse,(Token *)0x0,(Token *)0x0);
    goto LAB_0808396b;
  case 0x131:
    sqlite3Analyze(pParse,&yypParser->yystack[iVar8 + -1].minor.yy0,
                   &yypParser->yystack[iVar8].minor.yy0);
    break;
  case 0x132:
    sqlite3AlterRenameTable
              (pParse,yypParser->yystack[iVar8 + -3].minor.yy151,
               &yypParser->yystack[iVar8].minor.yy0);
    goto LAB_0808396b;
  case 0x133:
    sqlite3AlterFinishAddColumn(pParse,&yypParser->yystack[iVar8].minor.yy0);
    break;
  case 0x134:
    sqlite3AlterBeginAddColumn(pParse,yypParser->yystack[iVar8].minor.yy151);
LAB_0808396b:
    iVar8 = yypParser->yyidx;
    goto switchD_080838ac_caseD_4;
  }
  iVar8 = yypParser->yyidx;
switchD_080838ac_caseD_4:
  uVar17 = (uint)yyRuleInfo[yyruleno].nrhs;
  uVar18 = (uint)yyRuleInfo[yyruleno].lhs;
  yypParser->yyidx = iVar8 - uVar17;
  iVar7 = yy_find_reduce_action(*(int32_t *)((int)yypParser + uVar17 * -0x14 + iVar3),uVar18);
  if (iVar7 < 0x245) {
    if (uVar17 == 0) {
      yy_shift(yypParser,iVar7,uVar18,&yygotominor);
    }
    else {
      yypParser->yyidx = yypParser->yyidx + 1;
      iVar3 = uVar17 * -0x14 + iVar3;
      *(int32_t *)((int)yypParser + iVar3 + 0x14) = iVar7;
      *(uint *)((int)yypParser + iVar3 + 0x18) = uVar18;
      *(uchar **)((int)yypParser + iVar3 + 0x1c) = yygotominor.yy0.z;
      *(IdList **)((int)yypParser + iVar3 + 0x20) = yygotominor.yy30.b;
      *(int32_t *)((int)yypParser + iVar3 + 0x24) = yygotominor.yy222.not;
    }
  }
  else if (iVar7 == 0x37d) {
    yy_accept(yypParser);
  }
  return;
switchD_080838ac_caseD_77:
  yygotominor.yy359.mask = yygotominor.yy359.mask & 1;
  goto switchD_080838ac_caseD_4;
switchD_080838ac_caseD_4a:
  yygotominor.yy0.z = yypParser->yystack[iVar8].minor.yy0.z;
  goto LAB_08083bc5;
switchD_080838ac_caseD_3c:
  sqlite3DeferForeignKey(pParse,yypParser->yystack[iVar8].minor.yy30.a);
  goto LAB_0808396b;
switchD_080838ac_caseD_17:
  yygotominor.yy0.z = (uchar *)0x0;
  goto switchD_080838ac_caseD_4;
}



