/* FUNCTION sqlite3Parser @ 00058760 */

void sqlite3Parser(void *yyp,int yymajor,Token yyminor,Parse *pParse)

{
  int iVar1;
  byte iLookAhead;
  Parse *pParse_00;
  YYMINORTYPE yyminor_00;
  bool bVar2;
  int iVar3;
  int iVar4;
  CollSeq *pCVar5;
  Token *pTVar6;
  Token *pStart;
  SrcList *pSVar7;
  ExprList *pEVar8;
  undefined4 uVar9;
  Select *pSVar10;
  Expr *pEVar11;
  Expr *pRight;
  uint uVar12;
  Expr *pEVar13;
  bool bVar14;
  int iVar15;
  int sortOrder;
  yyStackEntry *yymsp;
  int yyerrorhit;
  int yyendofinput;
  Token all;
  YYMINORTYPE yygotominor;
  YYMINORTYPE yyminorunion;
  
                    /* Unresolved local var: int yyact@[DW_OP_reg6(ESI)]
                       Unresolved local var: yyParser * yypParser@[???] */
  bVar2 = false;
  if (*(int *)yyp < 0) {
    *(undefined4 *)yyp = 0;
    *(undefined4 *)((int)yyp + 4) = 0xffffffff;
    *(undefined4 *)((int)yyp + 0xc) = 0;
    *(undefined4 *)((int)yyp + 0x10) = 0;
  }
  yyminorunion.yy0.z = yyminor.z;
  bVar14 = yymajor != 0;
  yyminorunion.yy234.pOffset = (Expr *)yyminor._4_4_;
  *(Parse **)((int)yyp + 8) = pParse;
  do {
    iVar3 = yy_find_shift_action(yyp,(uchar)yymajor);
    if (iVar3 < 0x24a) {
      yy_shift(yyp,iVar3,yymajor,&yyminorunion);
      *(int *)((int)yyp + 4) = *(int *)((int)yyp + 4) + -1;
      if (bVar14) {
        return;
      }
      if (*(int *)yyp < 0) {
        return;
      }
      yymajor = 0;
    }
    else {
      if (iVar3 < 0x380) {
                    /* Unresolved local var: int yygoto@[DW_OP_reg6(ESI)]
                       Unresolved local var: int yyact@[DW_OP_reg2(EDX)]
                       Unresolved local var: int yysize@[DW_OP_reg3(EBX)]
                       Unresolved local var: Parse * pParse@[DW_OP_reg3(EBX)] */
        iVar4 = *(int *)yyp;
        pParse_00 = *(Parse **)((int)yyp + 8);
        iVar1 = iVar4 * 0x14;
        switch((Parse *)(iVar3 + -0x24d)) {
        case (Parse *)0x0:
          sqlite3FinishCoding(pParse_00);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x3:
          sqlite3BeginParse(pParse_00,0);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x4:
          sqlite3BeginParse(pParse_00,1);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x5:
          sqlite3BeginParse(pParse_00,2);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x6:
          sqlite3BeginTransaction(pParse_00,*(int *)((int)yyp + iVar1));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xa:
          yygotominor.yy46 = 7;
          break;
        case (Parse *)0xb:
        case (Parse *)0xc:
        case (Parse *)0xd:
        case (Parse *)0x68:
        case (Parse *)0x6a:
          yygotominor.yy0.z = *(uchar **)((int)yyp + iVar1 + 0x10);
          break;
        case (Parse *)0xe:
        case (Parse *)0xf:
          sqlite3CommitTransaction(pParse_00);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x10:
          sqlite3RollbackTransaction(pParse_00);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x12:
          sqlite3StartTable(pParse_00,(Token *)((int)yyp + iVar1),(Token *)((int)yyp + iVar1 + 0x14)
                            ,*(int *)((int)yyp + iVar1 + -0x3c),0,0,
                            *(int *)((int)yyp + iVar1 + -0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x13:
        case (Parse *)0x16:
        case (Parse *)0x3c:
        case (Parse *)0x4a:
        case (Parse *)0x4c:
        case (Parse *)0x57:
        case (Parse *)0x62:
        case (Parse *)0x6d:
        case (Parse *)0x6e:
        case (Parse *)0xd2:
        case (Parse *)0xd5:
          yygotominor.yy0.z = (uchar *)0x0;
          break;
        case (Parse *)0x14:
        case (Parse *)0x15:
        case (Parse *)0x3d:
        case (Parse *)0x4b:
        case (Parse *)0x61:
        case (Parse *)0x6c:
        case (Parse *)0xd3:
        case (Parse *)0xd6:
          yygotominor.yy46 = 1;
          break;
        case (Parse *)0x17:
          sqlite3EndTable(pParse_00,(Token *)((int)yyp + iVar1),(Token *)((int)yyp + iVar1 + 0x14),
                          (Select *)0x0);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x18:
          sqlite3EndTable(pParse_00,(Token *)0x0,(Token *)0x0,*(Select **)((int)yyp + iVar1 + 0x14))
          ;
          sqlite3SelectDelete(*(Select **)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x1b:
          yygotominor.yy0.z = *(uchar **)((int)yyp + iVar1 + -0x14);
          yygotominor.yy405.mask =
               yygotominor.yy405.mask & 1U |
               (int)((pParse_00->sLastToken).z +
                    ((pParse_00->sLastToken).n - *(int *)((int)yyp + iVar1 + -0x14))) * 2;
          break;
        case (Parse *)0x1c:
          sqlite3AddColumn(pParse_00,(Token *)((int)yyp + iVar1 + 0x14));
          yygotominor.yy0.z = *(uchar **)((int)yyp + iVar1 + 0x14);
          yygotominor.yy234.pOffset = *(Expr **)((int)yyp + iVar1 + 0x18);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x1d:
        case (Parse *)0x1e:
        case (Parse *)0x1f:
        case (Parse *)0x20:
        case (Parse *)0x21:
        case (Parse *)0xfa:
          yygotominor.yy0.z = *(uchar **)((int)yyp + iVar1 + 0x14);
          yygotominor.yy234.pOffset = *(Expr **)((int)yyp + iVar1 + 0x18);
          break;
        case (Parse *)0x23:
          sqlite3AddColumnType(pParse_00,(Token *)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x24:
        case (Parse *)0x27:
        case (Parse *)0x74:
        case (Parse *)0x75:
        case (Parse *)0x80:
        case (Parse *)0x93:
        case (Parse *)0xee:
        case (Parse *)0xf8:
        case (Parse *)0xf9:
          yygotominor.yy0.z = *(uchar **)((int)yyp + iVar1 + 0x14);
          yygotominor.yy234.pOffset = *(Expr **)((int)yyp + iVar1 + 0x18);
          break;
        case (Parse *)0x25:
          yygotominor.yy0.z = *(uchar **)((int)yyp + iVar1 + -0x28);
          yygotominor.yy405.mask =
               yygotominor.yy405.mask & 1U |
               (((*(uint *)((int)yyp + iVar1 + 0x18) >> 1) + *(int *)((int)yyp + iVar1 + 0x14)) -
               *(int *)((int)yyp + iVar1 + -0x28)) * 2;
          break;
        case (Parse *)0x26:
          yygotominor.yy0.z = *(uchar **)((int)yyp + iVar1 + -0x50);
          yygotominor.yy405.mask =
               yygotominor.yy405.mask & 1U |
               (((*(uint *)((int)yyp + iVar1 + 0x18) >> 1) + *(int *)((int)yyp + iVar1 + 0x14)) -
               *(int *)((int)yyp + iVar1 + -0x50)) * 2;
          break;
        case (Parse *)0x28:
          yygotominor.yy0.z = *(uchar **)((int)yyp + iVar1);
          yygotominor.yy405.mask =
               yygotominor.yy405.mask & 1U |
               ((*(uint *)((int)yyp + iVar1 + 0x18) >> 1) +
               (*(int *)((int)yyp + iVar1 + 0x14) - *(int *)((int)yyp + iVar1))) * 2;
          break;
        case (Parse *)0x29:
          yygotominor.yy0.z =
               (uchar *)__strtol_internal(*(undefined4 *)((int)yyp + iVar1 + 0x14),0,10,0);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x2a:
          iVar4 = __strtol_internal(*(undefined4 *)((int)yyp + iVar1 + 0x14),0,10,0);
          yygotominor.yy46 = -iVar4;
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x2f:
        case (Parse *)0x31:
          sqlite3AddDefaultValue(pParse_00,*(Expr **)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x30:
          sqlite3AddDefaultValue(pParse_00,*(Expr **)((int)yyp + iVar1));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x32:
                    /* Unresolved local var: Expr * p@[DW_OP_reg0(EAX)] */
          pEVar13 = sqlite3Expr(0x55,*(Expr **)((int)yyp + iVar1 + 0x14),(Expr *)0x0,(Token *)0x0);
          sqlite3AddDefaultValue(pParse_00,pEVar13);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x33:
                    /* Unresolved local var: Expr * p@[DW_OP_reg0(EAX)] */
          pEVar13 = sqlite3Expr(0x58,(Expr *)0x0,(Expr *)0x0,(Token *)((int)yyp + iVar1 + 0x14));
          sqlite3AddDefaultValue(pParse_00,pEVar13);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x35:
          sqlite3AddNotNull(pParse_00,*(int *)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x36:
          sqlite3AddPrimaryKey
                    (pParse_00,(ExprList *)0x0,*(int *)((int)yyp + iVar1),
                     *(int *)((int)yyp + iVar1 + 0x14),*(int *)((int)yyp + iVar1 + -0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x37:
          sqlite3CreateIndex(pParse_00,(Token *)0x0,(Token *)0x0,(SrcList *)0x0,(ExprList *)0x0,
                             *(int *)((int)yyp + iVar1 + 0x14),(Token *)0x0,(Token *)0x0,0,0);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x38:
          sqlite3AddCheckConstraint(pParse_00,*(Expr **)((int)yyp + iVar1));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x39:
          sqlite3CreateForeignKey
                    (pParse_00,(ExprList *)0x0,(Token *)((int)yyp + iVar1 + -0x14),
                     *(ExprList **)((int)yyp + iVar1),*(int *)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x3a:
          sqlite3DeferForeignKey(pParse_00,*(int *)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x3b:
          sqlite3AddCollateType
                    (pParse_00,*(char **)((int)yyp + iVar1 + 0x14),
                     *(uint *)((int)yyp + iVar1 + 0x18) >> 1);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x3e:
          yygotominor.yy0.z = "tables";
          break;
        case (Parse *)0x3f:
          yygotominor.yy46 =
               *(uint *)((int)yyp + iVar1 + 0x18) & *(uint *)((int)yyp + iVar1) |
               *(uint *)((int)yyp + iVar1 + 0x14);
          break;
        case (Parse *)0x40:
          yygotominor.yy0.z = (uchar *)0x0;
          yygotominor.yy234.pOffset = (Expr *)0x0;
          break;
        case (Parse *)0x41:
          yygotominor.yy0.z = *(uchar **)((int)yyp + iVar1 + 0x14);
          yygotominor.yy405.mask = 0xff;
          break;
        case (Parse *)0x42:
          yygotominor.yy46 = *(int *)((int)yyp + iVar1 + 0x14) << 8;
          yygotominor.yy405.mask = 0xff00;
          break;
        case (Parse *)0x43:
          yygotominor.yy46 = *(int *)((int)yyp + iVar1 + 0x14) << 0x10;
          yygotominor.yy405.mask = 0xff0000;
          break;
        case (Parse *)0x44:
          yygotominor.yy46 = 7;
          break;
        case (Parse *)0x45:
          yygotominor.yy46 = 8;
          break;
        case (Parse *)0x46:
          yygotominor.yy46 = 9;
          break;
        case (Parse *)0x47:
          yygotominor.yy46 = 6;
          break;
        case (Parse *)0x48:
        case (Parse *)0x49:
        case (Parse *)0x58:
        case (Parse *)0x5a:
        case (Parse *)0x5c:
        case (Parse *)0x5d:
        case (Parse *)0xa5:
          yygotominor.yy0.z = *(uchar **)((int)yyp + iVar1 + 0x14);
          break;
        case (Parse *)0x4d:
          yygotominor.yy405.mask = yygotominor.yy405.mask & 1;
          yygotominor.yy0.z = (uchar *)0x0;
          break;
        case (Parse *)0x4e:
          yygotominor.yy0.z = *(uchar **)((int)yyp + iVar1);
          yygotominor.yy234.pOffset = *(Expr **)((int)yyp + iVar1 + 4);
          break;
        case (Parse *)0x53:
          sqlite3AddPrimaryKey
                    (pParse_00,*(ExprList **)((int)yyp + iVar1 + -0x28),
                     *(int *)((int)yyp + iVar1 + 0x14),*(int *)((int)yyp + iVar1 + -0x14),0);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x54:
          sqlite3CreateIndex(pParse_00,(Token *)0x0,(Token *)0x0,(SrcList *)0x0,
                             *(ExprList **)((int)yyp + iVar1 + -0x14),
                             *(int *)((int)yyp + iVar1 + 0x14),(Token *)0x0,(Token *)0x0,0,0);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x55:
          sqlite3AddCheckConstraint(pParse_00,*(Expr **)((int)yyp + iVar1 + -0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x56:
          sqlite3CreateForeignKey
                    (pParse_00,*(ExprList **)((int)yyp + iVar1 + -100),
                     (Token *)((int)yyp + iVar1 + -0x28),*(ExprList **)((int)yyp + iVar1 + -0x14),
                     *(int *)((int)yyp + iVar1));
          sqlite3DeferForeignKey(pParse_00,*(int *)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x59:
        case (Parse *)0x5b:
          yygotominor.yy46 = 99;
          break;
        case (Parse *)0x5e:
          yygotominor.yy46 = 4;
          break;
        case (Parse *)0x5f:
        case (Parse *)0xa6:
          yygotominor.yy46 = 5;
          break;
        case (Parse *)0x60:
          sqlite3DropTable(pParse_00,*(SrcList **)((int)yyp + iVar1 + 0x14),0,
                           *(int *)((int)yyp + iVar1));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x63:
          sqlite3CreateView(pParse_00,(Token *)((int)yyp + iVar1 + -0x78),
                            (Token *)((int)yyp + iVar1 + -0x28),(Token *)((int)yyp + iVar1 + -0x14),
                            *(Select **)((int)yyp + iVar1 + 0x14),*(int *)((int)yyp + iVar1 + -100),
                            *(int *)((int)yyp + iVar1 + -0x3c));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x64:
          sqlite3DropTable(pParse_00,*(SrcList **)((int)yyp + iVar1 + 0x14),1,
                           *(int *)((int)yyp + iVar1));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x65:
          sqlite3Select(pParse_00,*(Select **)((int)yyp + iVar1 + 0x14),4,0,(Select *)0x0,0,
                        (int *)0x0,(char *)0x0);
          sqlite3SelectDelete(*(Select **)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x66:
        case (Parse *)0x7d:
          yygotominor.yy0.z = *(uchar **)((int)yyp + iVar1 + 0x14);
          break;
        case (Parse *)0x67:
          iVar15 = *(int *)((int)yyp + iVar1 + 0x14);
          yygotominor.yy0.z = (uchar *)0x0;
          if (iVar15 != 0) {
            *(char *)(iVar15 + 4) = (char)*(undefined4 *)((int)yyp + iVar1);
            *(undefined4 *)(*(int *)((int)yyp + iVar1 + 0x14) + 0x20) =
                 *(undefined4 *)((int)yyp + iVar1 + -0x14);
            iVar4 = *(int *)yyp;
            yygotominor.yy0.z = *(uchar **)((int)yyp + iVar1 + 0x14);
          }
          break;
        case (Parse *)0x69:
          yygotominor.yy46 = 0x6c;
          break;
        case (Parse *)0x6b:
          yygotominor.yy219 =
               sqlite3SelectNew(*(ExprList **)((int)yyp + iVar1 + -100),
                                *(SrcList **)((int)yyp + iVar1 + -0x50),
                                *(Expr **)((int)yyp + iVar1 + -0x3c),
                                *(ExprList **)((int)yyp + iVar1 + -0x28),
                                *(Expr **)((int)yyp + iVar1 + -0x14),
                                *(ExprList **)((int)yyp + iVar1),*(int *)((int)yyp + iVar1 + -0x78),
                                *(Expr **)((int)yyp + iVar1 + 0x14),
                                *(Expr **)((int)yyp + iVar1 + 0x18));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x6f:
        case (Parse *)0xeb:
          yygotominor.yy0.z = *(uchar **)((int)yyp + iVar1);
          break;
        case (Parse *)0x70:
        case (Parse *)0x8a:
        case (Parse *)0x94:
        case (Parse *)0xea:
          yygotominor.yy0.z = (uchar *)0x0;
          break;
        case (Parse *)0x71:
          pTVar6 = (Token *)0x0;
          if (*(uint *)((int)yyp + iVar1 + 0x18) >> 1 != 0) {
            pTVar6 = (Token *)((int)yyp + iVar1 + 0x14);
          }
          yygotominor.yy174 =
               sqlite3ExprListAppend
                         (*(ExprList **)((int)yyp + iVar1 + -0x14),*(Expr **)((int)yyp + iVar1),
                          pTVar6);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x72:
          pTVar6 = (Token *)0x0;
          pEVar13 = sqlite3Expr(0x6c,(Expr *)0x0,(Expr *)0x0,(Token *)0x0);
          yygotominor.yy174 = sqlite3ExprListAppend(*(ExprList **)((int)yyp + iVar1),pEVar13,pTVar6)
          ;
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x73:
                    /* Unresolved local var: Expr * pRight@[DW_OP_reg3(EBX)]
                       Unresolved local var: Expr * pLeft@[DW_OP_reg0(EAX)] */
          pEVar13 = sqlite3Expr(0x6c,(Expr *)0x0,(Expr *)0x0,(Token *)0x0);
          pEVar11 = sqlite3Expr(0x17,(Expr *)0x0,(Expr *)0x0,(Token *)((int)yyp + iVar1 + -0x14));
          pTVar6 = (Token *)0x0;
          pEVar13 = sqlite3Expr(0x71,pEVar11,pEVar13,(Token *)0x0);
          yygotominor.yy174 =
               sqlite3ExprListAppend(*(ExprList **)((int)yyp + iVar1 + -0x28),pEVar13,pTVar6);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x76:
          yygotominor.yy405.mask = yygotominor.yy405.mask & 1;
          break;
        case (Parse *)0x77:
          yygotominor.yy0.z = sqlite3Malloc(0x28,1);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x78:
          yygotominor.yy0.z = *(uchar **)((int)yyp + iVar1 + 0x14);
          break;
        case (Parse *)0x79:
          yygotominor.yy0.z = *(uchar **)((int)yyp + iVar1);
          if ((yygotominor.yy0.z != (uchar *)0x0) && (0 < (yygotominor.yy373)->nSrc)) {
            yygotominor.yy0.z[(yygotominor.yy373)->nSrc * 0x24 + -0xb] =
                 (uchar)*(undefined4 *)((int)yyp + iVar1 + 0x14);
            iVar4 = *(int *)yyp;
          }
          break;
        case (Parse *)0x7a:
          yygotominor.yy0.z = (uchar *)0x0;
          break;
        case (Parse *)0x7b:
          yygotominor.yy373 =
               sqlite3SrcListAppend
                         (*(SrcList **)((int)yyp + iVar1 + -0x50),
                          (Token *)((int)yyp + iVar1 + -0x3c),(Token *)((int)yyp + iVar1 + -0x28));
          if (*(uint *)((int)yyp + iVar1 + -0x10) >> 1 != 0) {
            sqlite3SrcListAddAlias(yygotominor.yy373,(Token *)((int)yyp + iVar1 + -0x14));
          }
          if (*(int *)((int)yyp + iVar1) != 0) {
            if ((yygotominor.yy0.z == (uchar *)0x0) || ((yygotominor.yy373)->nSrc < 2)) {
              sqlite3ExprDelete(*(Expr **)((int)yyp + iVar1));
            }
            else {
              *(int *)(yygotominor.yy0.z + (yygotominor.yy373)->nSrc * 0x24 + -0x2c) =
                   *(int *)((int)yyp + iVar1);
            }
          }
          iVar4 = *(int *)((int)yyp + iVar1 + 0x14);
          if (iVar4 == 0) {
            iVar4 = *(int *)yyp;
          }
          else if ((yygotominor.yy0.z == (uchar *)0x0) || ((yygotominor.yy373)->nSrc < 2)) {
            sqlite3IdListDelete(*(IdList **)((int)yyp + iVar1 + 0x14));
            iVar4 = *(int *)yyp;
          }
          else {
            *(int *)(yygotominor.yy0.z + (yygotominor.yy373)->nSrc * 0x24 + -0x28) = iVar4;
            iVar4 = *(int *)yyp;
          }
          break;
        case (Parse *)0x7c:
          yygotominor.yy373 =
               sqlite3SrcListAppend
                         (*(SrcList **)((int)yyp + iVar1 + -100),(Token *)0x0,(Token *)0x0);
          if ((yygotominor.yy373 != (SrcList *)0x0) && (0 < (yygotominor.yy373)->nSrc)) {
            *(undefined4 *)(yygotominor.yy0.z + (yygotominor.yy373)->nSrc * 0x24 + -0x10) =
                 *(undefined4 *)((int)yyp + iVar1 + -0x3c);
          }
          if (*(uint *)((int)yyp + iVar1 + -0x10) >> 1 != 0) {
            sqlite3SrcListAddAlias(yygotominor.yy373,(Token *)((int)yyp + iVar1 + -0x14));
          }
          if (*(int *)((int)yyp + iVar1) != 0) {
            if ((yygotominor.yy0.z == (uchar *)0x0) || ((yygotominor.yy373)->nSrc < 2)) {
              sqlite3ExprDelete(*(Expr **)((int)yyp + iVar1));
            }
            else {
              *(int *)(yygotominor.yy0.z + (yygotominor.yy373)->nSrc * 0x24 + -0x2c) =
                   *(int *)((int)yyp + iVar1);
            }
          }
          iVar4 = *(int *)((int)yyp + iVar1 + 0x14);
          if (iVar4 == 0) {
            iVar4 = *(int *)yyp;
          }
          else if ((yygotominor.yy0.z == (uchar *)0x0) || ((yygotominor.yy373)->nSrc < 2)) {
            sqlite3IdListDelete(*(IdList **)((int)yyp + iVar1 + 0x14));
            iVar4 = *(int *)yyp;
          }
          else {
            *(int *)(yygotominor.yy0.z + (yygotominor.yy373)->nSrc * 0x24 + -0x28) = iVar4;
            iVar4 = *(int *)yyp;
          }
          break;
        case (Parse *)0x7e:
          yygotominor.yy219 =
               sqlite3SelectNew((ExprList *)0x0,*(SrcList **)((int)yyp + iVar1 + 0x14),(Expr *)0x0,
                                (ExprList *)0x0,(Expr *)0x0,(ExprList *)0x0,0,(Expr *)0x0,
                                (Expr *)0x0);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x7f:
          yygotominor.yy405.mask = yygotominor.yy405.mask & 1;
          yygotominor.yy0.z = (uchar *)0x0;
          break;
        case (Parse *)0x81:
          yygotominor.yy373 =
               sqlite3SrcListAppend
                         ((SrcList *)0x0,(Token *)((int)yyp + iVar1),
                          (Token *)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x82:
          yygotominor.yy46 = 1;
          break;
        case (Parse *)0x83:
          yygotominor.yy46 =
               sqlite3JoinType(pParse_00,(Token *)((int)yyp + iVar1),(Token *)0x0,(Token *)0x0);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x84:
          yygotominor.yy46 =
               sqlite3JoinType(pParse_00,(Token *)((int)yyp + iVar1 + -0x14),
                               (Token *)((int)yyp + iVar1),(Token *)0x0);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x85:
          yygotominor.yy46 =
               sqlite3JoinType(pParse_00,(Token *)((int)yyp + iVar1 + -0x28),
                               (Token *)((int)yyp + iVar1 + -0x14),(Token *)((int)yyp + iVar1));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x86:
        case (Parse *)0x8e:
        case (Parse *)0x97:
        case (Parse *)0x9e:
        case (Parse *)0xad:
        case (Parse *)0xc8:
        case (Parse *)0xdf:
        case (Parse *)0xe1:
        case (Parse *)0xe5:
          yygotominor.yy0.z = *(uchar **)((int)yyp + iVar1 + 0x14);
          break;
        case (Parse *)0x87:
        case (Parse *)0x96:
        case (Parse *)0x9d:
        case (Parse *)0xc9:
        case (Parse *)0xe0:
        case (Parse *)0xe2:
        case (Parse *)0xe6:
          yygotominor.yy0.z = (uchar *)0x0;
          break;
        case (Parse *)0x88:
        case (Parse *)0xaa:
          yygotominor.yy0.z = *(uchar **)((int)yyp + iVar1);
          break;
        case (Parse *)0x89:
        case (Parse *)0xa9:
          yygotominor.yy0.z = (uchar *)0x0;
          break;
        case (Parse *)0x8b:
        case (Parse *)0x95:
          yygotominor.yy0.z = *(uchar **)((int)yyp + iVar1 + 0x14);
          break;
        case (Parse *)0x8c:
          pTVar6 = (Token *)0x0;
          if (*(uint *)((int)yyp + iVar1 + 4) >> 1 != 0) {
            pTVar6 = (Token *)((int)yyp + iVar1);
          }
          yygotominor.yy174 =
               sqlite3ExprListAppend
                         (*(ExprList **)((int)yyp + iVar1 + -0x3c),
                          *(Expr **)((int)yyp + iVar1 + -0x14),pTVar6);
          if (yygotominor.yy174 == (ExprList *)0x0) {
            iVar4 = *(int *)yyp;
          }
          else {
            *(char *)((int)(yygotominor.yy172)->pRight + (yygotominor.yy174)->nExpr * 0xc + -4) =
                 (char)*(undefined4 *)((int)yyp + iVar1 + 0x14);
            iVar4 = *(int *)yyp;
          }
          break;
        case (Parse *)0x8d:
          pTVar6 = (Token *)0x0;
          if (*(uint *)((int)yyp + iVar1 + 4) >> 1 != 0) {
            pTVar6 = (Token *)((int)yyp + iVar1);
          }
          yygotominor.yy174 =
               sqlite3ExprListAppend((ExprList *)0x0,*(Expr **)((int)yyp + iVar1 + -0x14),pTVar6);
          if (yygotominor.yy174 == (ExprList *)0x0) {
            iVar4 = *(int *)yyp;
          }
          else if ((yygotominor.yy174)->a == (ExprList_item *)0x0) {
            iVar4 = *(int *)yyp;
          }
          else {
            (yygotominor.yy174)->a->sortOrder = (u8)*(undefined4 *)((int)yyp + iVar1 + 0x14);
            iVar4 = *(int *)yyp;
          }
          break;
        case (Parse *)0x8f:
        case (Parse *)0x91:
          yygotominor.yy0.z = (uchar *)0x0;
          break;
        case (Parse *)0x90:
          yygotominor.yy46 = 1;
          break;
        case (Parse *)0x92:
          yygotominor.yy405.mask = yygotominor.yy405.mask & 1;
          yygotominor.yy0.z = (uchar *)0x0;
          break;
        case (Parse *)0x98:
          yygotominor.yy0.z = (uchar *)0x0;
          yygotominor.yy234.pOffset = (Expr *)0x0;
          break;
        case (Parse *)0x99:
          yygotominor.yy0.z = *(uchar **)((int)yyp + iVar1 + 0x14);
          yygotominor.yy234.pOffset = (Expr *)0x0;
          break;
        case (Parse *)0x9a:
          yygotominor.yy0.z = *(uchar **)((int)yyp + iVar1 + -0x14);
          yygotominor.yy234.pOffset = *(Expr **)((int)yyp + iVar1 + 0x14);
          break;
        case (Parse *)0x9b:
          yygotominor.yy234.pOffset = *(Expr **)((int)yyp + iVar1 + -0x14);
          yygotominor.yy0.z = *(uchar **)((int)yyp + iVar1 + 0x14);
          break;
        case (Parse *)0x9c:
          sqlite3DeleteFrom(pParse_00,*(SrcList **)((int)yyp + iVar1),
                            *(Expr **)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x9f:
          sqlite3Update(pParse_00,*(SrcList **)((int)yyp + iVar1 + -0x28),
                        *(ExprList **)((int)yyp + iVar1),*(Expr **)((int)yyp + iVar1 + 0x14),
                        *(int *)((int)yyp + iVar1 + -0x3c));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xa0:
          yygotominor.yy174 =
               sqlite3ExprListAppend
                         (*(ExprList **)((int)yyp + iVar1 + -0x3c),
                          *(Expr **)((int)yyp + iVar1 + 0x14),(Token *)((int)yyp + iVar1 + -0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xa1:
          yygotominor.yy174 =
               sqlite3ExprListAppend
                         ((ExprList *)0x0,*(Expr **)((int)yyp + iVar1 + 0x14),
                          (Token *)((int)yyp + iVar1 + -0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xa2:
          sqlite3Insert(pParse_00,*(SrcList **)((int)yyp + iVar1 + -0x50),
                        *(ExprList **)((int)yyp + iVar1),(Select *)0x0,
                        *(IdList **)((int)yyp + iVar1 + -0x3c),*(int *)((int)yyp + iVar1 + -0x78));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xa3:
          sqlite3Insert(pParse_00,*(SrcList **)((int)yyp + iVar1 + -0x14),(ExprList *)0x0,
                        *(Select **)((int)yyp + iVar1 + 0x14),*(IdList **)((int)yyp + iVar1),
                        *(int *)((int)yyp + iVar1 + -0x3c));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xa4:
          sqlite3Insert(pParse_00,*(SrcList **)((int)yyp + iVar1 + -0x28),(ExprList *)0x0,
                        (Select *)0x0,*(IdList **)((int)yyp + iVar1 + -0x14),
                        *(int *)((int)yyp + iVar1 + -0x50));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xa7:
        case (Parse *)0xe3:
          yygotominor.yy174 =
               sqlite3ExprListAppend
                         (*(ExprList **)((int)yyp + iVar1 + -0x14),
                          *(Expr **)((int)yyp + iVar1 + 0x14),(Token *)0x0);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xa8:
        case (Parse *)0xe4:
          yygotominor.yy174 =
               sqlite3ExprListAppend
                         ((ExprList *)0x0,*(Expr **)((int)yyp + iVar1 + 0x14),(Token *)0x0);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xab:
          yygotominor.yy432 =
               sqlite3IdListAppend(*(IdList **)((int)yyp + iVar1 + -0x14),
                                   (Token *)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xac:
          yygotominor.yy432 = sqlite3IdListAppend((IdList *)0x0,(Token *)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xae:
          yygotominor.yy0.z = *(uchar **)((int)yyp + iVar1);
          sqlite3ExprSpan(yygotominor.yy172,(Token *)((int)yyp + iVar1 + -0x14),
                          (Token *)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xaf:
        case (Parse *)0xb4:
        case (Parse *)0xb5:
          yygotominor.yy172 =
               sqlite3Expr(*(int *)((int)yyp + iVar1 + 0x10),(Expr *)0x0,(Expr *)0x0,
                           (Token *)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xb0:
        case (Parse *)0xb1:
          yygotominor.yy172 =
               sqlite3Expr(0x17,(Expr *)0x0,(Expr *)0x0,(Token *)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xb2:
                    /* Unresolved local var: Expr * temp1@[DW_OP_reg3(EBX)]
                       Unresolved local var: Expr * temp2@[DW_OP_reg0(EAX)] */
          pEVar13 = sqlite3Expr(0x17,(Expr *)0x0,(Expr *)0x0,(Token *)((int)yyp + iVar1 + -0x14));
          pEVar11 = sqlite3Expr(0x17,(Expr *)0x0,(Expr *)0x0,(Token *)((int)yyp + iVar1 + 0x14));
          yygotominor.yy172 = sqlite3Expr(0x71,pEVar13,pEVar11,(Token *)0x0);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xb3:
                    /* Unresolved local var: Expr * temp1@[DW_OP_reg3(EBX)]
                       Unresolved local var: Expr * temp2@[DW_OP_reg6(ESI)]
                       Unresolved local var: Expr * temp3@[DW_OP_reg0(EAX)]
                       Unresolved local var: Expr * temp4@[DW_OP_reg0(EAX)] */
          pEVar13 = sqlite3Expr(0x17,(Expr *)0x0,(Expr *)0x0,(Token *)((int)yyp + iVar1 + -0x3c));
          pEVar11 = sqlite3Expr(0x17,(Expr *)0x0,(Expr *)0x0,(Token *)((int)yyp + iVar1 + -0x14));
          pRight = sqlite3Expr(0x17,(Expr *)0x0,(Expr *)0x0,(Token *)((int)yyp + iVar1 + 0x14));
          pEVar11 = sqlite3Expr(0x71,pEVar11,pRight,(Token *)0x0);
          yygotominor.yy172 = sqlite3Expr(0x71,pEVar13,pEVar11,(Token *)0x0);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xb6:
          yygotominor.yy172 = sqlite3RegisterExpr(pParse_00,(Token *)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xb7:
                    /* Unresolved local var: Token * pToken@[DW_OP_reg0(EAX)]
                       Unresolved local var: Expr * pExpr@[???] */
          yygotominor.yy172 =
               sqlite3Expr(0x81,(Expr *)0x0,(Expr *)0x0,(Token *)((int)yyp + iVar1 + 0x14));
          sqlite3ExprAssignVarNumber(pParse_00,yygotominor.yy172);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xb8:
          yygotominor.yy172 =
               sqlite3Expr(0x1f,*(Expr **)((int)yyp + iVar1 + -0x28),(Expr *)0x0,
                           (Token *)((int)yyp + iVar1));
          sqlite3ExprSpan(yygotominor.yy172,(Token *)((int)yyp + iVar1 + -0x50),
                          (Token *)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xb9:
          pTVar6 = (Token *)((int)yyp + iVar1 + -0x3c);
          yygotominor.yy172 = sqlite3ExprFunction(*(ExprList **)((int)yyp + iVar1),pTVar6);
          sqlite3ExprSpan(yygotominor.yy172,pTVar6,(Token *)((int)yyp + iVar1 + 0x14));
          if (*(int *)((int)yyp + iVar1 + -0x14) == 0) {
            iVar4 = *(int *)yyp;
          }
          else if (yygotominor.yy0.z == (uchar *)0x0) {
            iVar4 = *(int *)yyp;
          }
          else {
            (yygotominor.yy172)->flags = (yygotominor.yy172)->flags | 0x10;
            iVar4 = *(int *)yyp;
          }
          break;
        case (Parse *)0xba:
          pTVar6 = (Token *)((int)yyp + iVar1 + -0x28);
          yygotominor.yy172 = sqlite3ExprFunction((ExprList *)0x0,pTVar6);
          sqlite3ExprSpan(yygotominor.yy172,pTVar6,(Token *)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xbb:
          yygotominor.yy172 =
               sqlite3ExprFunction((ExprList *)0x0,(Token *)((int)yyp + iVar1 + 0x14));
          if (yygotominor.yy172 == (Expr *)0x0) {
            iVar4 = *(int *)yyp;
          }
          else {
            *yygotominor.yy0.z = 0x99;
            iVar4 = *(int *)((int)yyp + iVar1 + 0x18);
            ((yygotominor.yy172)->span).z = *(uchar **)((int)yyp + iVar1 + 0x14);
            yygotominor.yy174[2].nExpr = iVar4;
            iVar4 = *(int *)yyp;
          }
          break;
        case (Parse *)0xbc:
        case (Parse *)0xbd:
        case (Parse *)0xbe:
        case (Parse *)0xbf:
        case (Parse *)0xc0:
        case (Parse *)0xc1:
        case (Parse *)0xc2:
        case (Parse *)0xc3:
          yygotominor.yy172 =
               sqlite3Expr(*(int *)((int)yyp + iVar1 + -4),*(Expr **)((int)yyp + iVar1 + -0x14),
                           *(Expr **)((int)yyp + iVar1 + 0x14),(Token *)0x0);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xc4:
        case (Parse *)0xc6:
          yygotominor.yy0.z = *(uchar **)((int)yyp + iVar1 + 0x14);
          yygotominor.yy234.pOffset = *(Expr **)((int)yyp + iVar1 + 0x18);
          yygotominor.yy72.not = 0;
          break;
        case (Parse *)0xc5:
        case (Parse *)0xc7:
          yygotominor.yy0.z = *(uchar **)((int)yyp + iVar1 + 0x14);
          yygotominor.yy234.pOffset = *(Expr **)((int)yyp + iVar1 + 0x18);
          yygotominor.yy72.not = 1;
          break;
        case (Parse *)0xca:
                    /* Unresolved local var: ExprList * pList@[DW_OP_reg2(EDX)] */
          pEVar8 = sqlite3ExprListAppend((ExprList *)0x0,*(Expr **)((int)yyp + iVar1),(Token *)0x0);
          pEVar8 = sqlite3ExprListAppend(pEVar8,*(Expr **)((int)yyp + iVar1 + -0x28),(Token *)0x0);
          if (*(int *)((int)yyp + iVar1 + 0x14) != 0) {
            pEVar8 = sqlite3ExprListAppend(pEVar8,*(Expr **)((int)yyp + iVar1 + 0x14),(Token *)0x0);
          }
          yygotominor.yy172 = sqlite3ExprFunction(pEVar8,(Token *)((int)yyp + iVar1 + -0x14));
          if (*(int *)((int)yyp + iVar1 + -0xc) != 0) {
            yygotominor.yy172 = sqlite3Expr(0x10,yygotominor.yy172,(Expr *)0x0,(Token *)0x0);
          }
          sqlite3ExprSpan(yygotominor.yy172,(Token *)(*(int *)((int)yyp + iVar1 + -0x28) + 0x1c),
                          (Token *)(*(int *)((int)yyp + iVar1) + 0x1c));
          if (yygotominor.yy0.z == (uchar *)0x0) {
            iVar4 = *(int *)yyp;
          }
          else {
            (yygotominor.yy172)->flags = (yygotominor.yy172)->flags | 0x80;
            iVar4 = *(int *)yyp;
          }
          break;
        case (Parse *)0xcb:
          yygotominor.yy172 =
               sqlite3Expr(*(int *)((int)yyp + iVar1 + 0x10),*(Expr **)((int)yyp + iVar1),
                           (Expr *)0x0,(Token *)0x0);
          sqlite3ExprSpan(yygotominor.yy172,(Token *)(*(int *)((int)yyp + iVar1) + 0x1c),
                          (Token *)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xcc:
          yygotominor.yy172 =
               sqlite3Expr(0x42,*(Expr **)((int)yyp + iVar1 + -0x14),(Expr *)0x0,(Token *)0x0);
          sqlite3ExprSpan(yygotominor.yy172,(Token *)(*(int *)((int)yyp + iVar1 + -0x14) + 0x1c),
                          (Token *)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xcd:
          yygotominor.yy172 =
               sqlite3Expr(0x43,*(Expr **)((int)yyp + iVar1 + -0x14),(Expr *)0x0,(Token *)0x0);
          sqlite3ExprSpan(yygotominor.yy172,(Token *)(*(int *)((int)yyp + iVar1 + -0x14) + 0x1c),
                          (Token *)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xce:
          yygotominor.yy172 =
               sqlite3Expr(0x43,*(Expr **)((int)yyp + iVar1 + -0x28),(Expr *)0x0,(Token *)0x0);
          sqlite3ExprSpan(yygotominor.yy172,(Token *)(*(int *)((int)yyp + iVar1 + -0x28) + 0x1c),
                          (Token *)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xcf:
          yygotominor.yy172 =
               sqlite3Expr(*(int *)((int)yyp + iVar1 + -4),*(Expr **)((int)yyp + iVar1 + 0x14),
                           (Expr *)0x0,(Token *)0x0);
          sqlite3ExprSpan(yygotominor.yy172,(Token *)((int)yyp + iVar1),
                          (Token *)(*(int *)((int)yyp + iVar1 + 0x14) + 0x1c));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xd0:
          yygotominor.yy172 =
               sqlite3Expr(0x55,*(Expr **)((int)yyp + iVar1 + 0x14),(Expr *)0x0,(Token *)0x0);
          sqlite3ExprSpan(yygotominor.yy172,(Token *)((int)yyp + iVar1),
                          (Token *)(*(int *)((int)yyp + iVar1 + 0x14) + 0x1c));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xd1:
          yygotominor.yy172 =
               sqlite3Expr(0x56,*(Expr **)((int)yyp + iVar1 + 0x14),(Expr *)0x0,(Token *)0x0);
          sqlite3ExprSpan(yygotominor.yy172,(Token *)((int)yyp + iVar1),
                          (Token *)(*(int *)((int)yyp + iVar1 + 0x14) + 0x1c));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xd4:
                    /* Unresolved local var: ExprList * pList@[DW_OP_reg3(EBX)] */
          pEVar8 = sqlite3ExprListAppend
                             ((ExprList *)0x0,*(Expr **)((int)yyp + iVar1 + -0x14),(Token *)0x0);
          pEVar8 = sqlite3ExprListAppend(pEVar8,*(Expr **)((int)yyp + iVar1 + 0x14),(Token *)0x0);
          yygotominor.yy172 =
               sqlite3Expr(0x40,*(Expr **)((int)yyp + iVar1 + -0x3c),(Expr *)0x0,(Token *)0x0);
          if (yygotominor.yy172 == (Expr *)0x0) {
            sqlite3ExprListDelete(pEVar8);
          }
          else {
            (yygotominor.yy172)->pList = pEVar8;
          }
          if (*(int *)((int)yyp + iVar1 + -0x28) != 0) {
            yygotominor.yy172 = sqlite3Expr(0x10,yygotominor.yy172,(Expr *)0x0,(Token *)0x0);
          }
          sqlite3ExprSpan(yygotominor.yy172,(Token *)(*(int *)((int)yyp + iVar1 + -0x3c) + 0x1c),
                          (Token *)(*(int *)((int)yyp + iVar1 + 0x14) + 0x1c));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xd7:
          yygotominor.yy172 =
               sqlite3Expr(0x41,*(Expr **)((int)yyp + iVar1 + -0x3c),(Expr *)0x0,(Token *)0x0);
          if (yygotominor.yy172 == (Expr *)0x0) {
            sqlite3ExprListDelete(*(ExprList **)((int)yyp + iVar1));
          }
          else {
            (yygotominor.yy172)->pList = *(ExprList **)((int)yyp + iVar1);
          }
          if (*(int *)((int)yyp + iVar1 + -0x28) != 0) {
            yygotominor.yy172 = sqlite3Expr(0x10,yygotominor.yy172,(Expr *)0x0,(Token *)0x0);
          }
          sqlite3ExprSpan(yygotominor.yy172,(Token *)(*(int *)((int)yyp + iVar1 + -0x3c) + 0x1c),
                          (Token *)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xd8:
          yygotominor.yy172 = sqlite3Expr(0x6f,(Expr *)0x0,(Expr *)0x0,(Token *)0x0);
          if (yygotominor.yy172 == (Expr *)0x0) {
            sqlite3SelectDelete(*(Select **)((int)yyp + iVar1));
          }
          else {
            (yygotominor.yy172)->pSelect = *(Select **)((int)yyp + iVar1);
          }
          sqlite3ExprSpan(yygotominor.yy172,(Token *)((int)yyp + iVar1 + -0x14),
                          (Token *)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xd9:
          yygotominor.yy172 =
               sqlite3Expr(0x41,*(Expr **)((int)yyp + iVar1 + -0x3c),(Expr *)0x0,(Token *)0x0);
          if (yygotominor.yy172 == (Expr *)0x0) {
            sqlite3SelectDelete(*(Select **)((int)yyp + iVar1));
          }
          else {
            (yygotominor.yy172)->pSelect = *(Select **)((int)yyp + iVar1);
          }
          if (*(int *)((int)yyp + iVar1 + -0x28) != 0) {
            yygotominor.yy172 = sqlite3Expr(0x10,yygotominor.yy172,(Expr *)0x0,(Token *)0x0);
          }
          sqlite3ExprSpan(yygotominor.yy172,(Token *)(*(int *)((int)yyp + iVar1 + -0x3c) + 0x1c),
                          (Token *)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xda:
                    /* Unresolved local var: SrcList * pSrc@[DW_OP_reg6(ESI)] */
          pTVar6 = (Token *)((int)yyp + iVar1 + 0x14);
          pSVar7 = sqlite3SrcListAppend((SrcList *)0x0,(Token *)((int)yyp + iVar1),pTVar6);
          uVar9 = sqlite3Expr(0x41,*(Expr **)((int)yyp + iVar1 + -0x28),(Expr *)0x0,(Token *)0x0);
          yygotominor._0_4_ = uVar9;
          if ((Expr *)uVar9 == (Expr *)0x0) {
            sqlite3SrcListDelete(pSVar7);
          }
          else {
            pSVar10 = sqlite3SelectNew((ExprList *)0x0,pSVar7,(Expr *)0x0,(ExprList *)0x0,
                                       (Expr *)0x0,(ExprList *)0x0,0,(Expr *)0x0,(Expr *)0x0);
            ((Expr *)uVar9)->pSelect = pSVar10;
          }
          if (*(int *)((int)yyp + iVar1 + -0x14) != 0) {
            yygotominor.yy172 = sqlite3Expr(0x10,yygotominor.yy172,(Expr *)0x0,(Token *)0x0);
          }
          if (*(int *)((int)yyp + iVar1 + 0x14) == 0) {
            pTVar6 = (Token *)((int)yyp + iVar1);
          }
          sqlite3ExprSpan(yygotominor.yy172,(Token *)(*(int *)((int)yyp + iVar1 + -0x28) + 0x1c),
                          pTVar6);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xdb:
                    /* Unresolved local var: Expr * p@[???] */
          yygotominor.yy172 = sqlite3Expr(0x11,(Expr *)0x0,(Expr *)0x0,(Token *)0x0);
          if (yygotominor.yy172 == (Expr *)0x0) {
            sqlite3SelectDelete(*(Select **)((int)yyp + iVar1));
            iVar4 = *(int *)yyp;
          }
          else {
            (yygotominor.yy172)->pSelect = *(Select **)((int)yyp + iVar1);
            sqlite3ExprSpan(yygotominor.yy172,(Token *)((int)yyp + iVar1 + -0x28),
                            (Token *)((int)yyp + iVar1 + 0x14));
            iVar4 = *(int *)yyp;
          }
          break;
        case (Parse *)0xdc:
          yygotominor.yy172 =
               sqlite3Expr(0x82,*(Expr **)((int)yyp + iVar1 + -0x28),*(Expr **)((int)yyp + iVar1),
                           (Token *)0x0);
          if (yygotominor.yy172 == (Expr *)0x0) {
            sqlite3ExprListDelete(*(ExprList **)((int)yyp + iVar1 + -0x14));
          }
          else {
            (yygotominor.yy172)->pList = *(ExprList **)((int)yyp + iVar1 + -0x14);
          }
          sqlite3ExprSpan(yygotominor.yy172,(Token *)((int)yyp + iVar1 + -0x3c),
                          (Token *)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xdd:
          yygotominor.yy174 =
               sqlite3ExprListAppend
                         (*(ExprList **)((int)yyp + iVar1 + -0x3c),
                          *(Expr **)((int)yyp + iVar1 + -0x14),(Token *)0x0);
          yygotominor.yy174 =
               sqlite3ExprListAppend
                         (yygotominor.yy174,*(Expr **)((int)yyp + iVar1 + 0x14),(Token *)0x0);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xde:
          yygotominor.yy174 =
               sqlite3ExprListAppend
                         ((ExprList *)0x0,*(Expr **)((int)yyp + iVar1 + -0x14),(Token *)0x0);
          yygotominor.yy174 =
               sqlite3ExprListAppend
                         (yygotominor.yy174,*(Expr **)((int)yyp + iVar1 + 0x14),(Token *)0x0);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xe7:
          iVar4 = *(int *)((int)yyp + iVar1 + -0x78);
          sortOrder = 0;
          pTVar6 = (Token *)((int)yyp + iVar1 + 0x14);
          pStart = (Token *)((int)yyp + iVar1 + -0xb4);
          iVar15 = *(int *)((int)yyp + iVar1 + -0xa0);
          pEVar8 = *(ExprList **)((int)yyp + iVar1);
          pSVar7 = sqlite3SrcListAppend
                             ((SrcList *)0x0,(Token *)((int)yyp + iVar1 + -0x28),(Token *)0x0);
          sqlite3CreateIndex(pParse_00,(Token *)((int)yyp + iVar1 + -100),
                             (Token *)((int)yyp + iVar1 + -0x50),pSVar7,pEVar8,iVar15,pStart,pTVar6,
                             sortOrder,iVar4);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xe8:
        case (Parse *)0x115:
          yygotominor.yy46 = 2;
          break;
        case (Parse *)0xe9:
          yygotominor.yy0.z = (uchar *)0x0;
          break;
        case (Parse *)0xec:
                    /* Unresolved local var: Expr * p@[DW_OP_reg6(ESI)] */
          pEVar13 = (Expr *)0x0;
          if ((*(uint *)((int)yyp + iVar1 + 4) >> 1 != 0) &&
             (pEVar13 = sqlite3Expr(0x96,(Expr *)0x0,(Expr *)0x0,(Token *)0x0),
             pEVar13 != (Expr *)0x0)) {
            pCVar5 = sqlite3LocateCollSeq
                               (pParse_00,*(char **)((int)yyp + iVar1),
                                *(uint *)((int)yyp + iVar1 + 4) >> 1);
            pEVar13->pColl = pCVar5;
          }
          yygotominor.yy174 =
               sqlite3ExprListAppend
                         (*(ExprList **)((int)yyp + iVar1 + -0x3c),pEVar13,
                          (Token *)((int)yyp + iVar1 + -0x14));
          if (yygotominor.yy174 == (ExprList *)0x0) {
            iVar4 = *(int *)yyp;
          }
          else {
            *(char *)((int)(yygotominor.yy172)->pRight + (yygotominor.yy174)->nExpr * 0xc + -4) =
                 (char)*(undefined4 *)((int)yyp + iVar1 + 0x14);
            iVar4 = *(int *)yyp;
          }
          break;
        case (Parse *)0xed:
                    /* Unresolved local var: Expr * p@[DW_OP_reg6(ESI)] */
          pEVar13 = (Expr *)0x0;
          if ((*(uint *)((int)yyp + iVar1 + 4) >> 1 != 0) &&
             (pEVar13 = sqlite3Expr(0x96,(Expr *)0x0,(Expr *)0x0,(Token *)0x0),
             pEVar13 != (Expr *)0x0)) {
            pCVar5 = sqlite3LocateCollSeq
                               (pParse_00,*(char **)((int)yyp + iVar1),
                                *(uint *)((int)yyp + iVar1 + 4) >> 1);
            pEVar13->pColl = pCVar5;
          }
          yygotominor.yy174 =
               sqlite3ExprListAppend((ExprList *)0x0,pEVar13,(Token *)((int)yyp + iVar1 + -0x14));
          if (yygotominor.yy174 == (ExprList *)0x0) {
            iVar4 = *(int *)yyp;
          }
          else {
            *(char *)((int)(yygotominor.yy172)->pRight + (yygotominor.yy174)->nExpr * 0xc + -4) =
                 (char)*(undefined4 *)((int)yyp + iVar1 + 0x14);
            iVar4 = *(int *)yyp;
          }
          break;
        case (Parse *)0xef:
          sqlite3DropIndex(pParse_00,*(SrcList **)((int)yyp + iVar1 + 0x14),
                           *(int *)((int)yyp + iVar1));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xf0:
        case (Parse *)0xf1:
          sqlite3Vacuum(pParse_00);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xf2:
        case (Parse *)0xf4:
          sqlite3Pragma(pParse_00,(Token *)((int)yyp + iVar1 + -0x28),
                        (Token *)((int)yyp + iVar1 + -0x14),(Token *)((int)yyp + iVar1 + 0x14),0);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xf3:
          sqlite3Pragma(pParse_00,(Token *)((int)yyp + iVar1 + -0x28),
                        (Token *)((int)yyp + iVar1 + -0x14),(Token *)((int)yyp + iVar1 + 0x14),0);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xf5:
          sqlite3Pragma(pParse_00,(Token *)((int)yyp + iVar1 + -0x28),
                        (Token *)((int)yyp + iVar1 + -0x14),(Token *)((int)yyp + iVar1 + 0x14),1);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xf6:
          sqlite3Pragma(pParse_00,(Token *)((int)yyp + iVar1 + -0x3c),
                        (Token *)((int)yyp + iVar1 + -0x28),(Token *)((int)yyp + iVar1),0);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xf7:
          sqlite3Pragma(pParse_00,(Token *)((int)yyp + iVar1),(Token *)((int)yyp + iVar1 + 0x14),
                        (Token *)0x0,0);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xfd:
          all.z = *(uchar **)((int)yyp + iVar1 + -0x28);
          all.n = (*(int *)((int)yyp + iVar1 + 0x14) - *(int *)((int)yyp + iVar1 + -0x28)) +
                  (*(uint *)((int)yyp + iVar1 + 0x18) >> 1);
          sqlite3FinishTrigger(pParse_00,*(TriggerStep **)((int)yyp + iVar1),&all);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xfe:
          sqlite3BeginTrigger(pParse_00,(Token *)((int)yyp + iVar1 + -0x78),
                              (Token *)((int)yyp + iVar1 + -100),*(int *)((int)yyp + iVar1 + -0x50),
                              *(int *)((int)yyp + iVar1 + -0x3c),
                              *(IdList **)((int)yyp + iVar1 + -0x38),
                              *(SrcList **)((int)yyp + iVar1 + -0x14),*(int *)((int)yyp + iVar1),
                              *(Expr **)((int)yyp + iVar1 + 0x14),*(int *)((int)yyp + iVar1 + -0xb4)
                              ,*(int *)((int)yyp + iVar1 + -0x8c));
          if (*(uint *)((int)yyp + iVar1 + -0x60) >> 1 == 0) {
            yygotominor.yy0.z = *(uchar **)((int)yyp + iVar1 + -0x78);
            yygotominor.yy234.pOffset = *(Expr **)((int)yyp + iVar1 + -0x74);
          }
          else {
            yygotominor.yy0.z = *(uchar **)((int)yyp + iVar1 + -100);
            yygotominor.yy234.pOffset = *(Expr **)((int)yyp + iVar1 + -0x60);
          }
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0xff:
        case (Parse *)0x102:
          yygotominor.yy46 = 0x1d;
          break;
        case (Parse *)0x100:
          yygotominor.yy46 = 0x19;
          break;
        case (Parse *)0x101:
          yygotominor.yy46 = 0x29;
          break;
        case (Parse *)0x103:
        case (Parse *)0x104:
          yygotominor.yy0.z = *(uchar **)((int)yyp + iVar1 + 0x10);
          yygotominor.yy234.pOffset = (Expr *)0x0;
          break;
        case (Parse *)0x105:
          yygotominor.yy46 = 0x65;
          yygotominor.yy234.pOffset = *(Expr **)((int)yyp + iVar1 + 0x14);
          break;
        case (Parse *)0x106:
        case (Parse *)0x107:
          yygotominor.yy46 = 0x33;
          break;
        case (Parse *)0x108:
          yygotominor.yy46 = 0x34;
          break;
        case (Parse *)0x109:
          yygotominor.yy0.z = (uchar *)0x0;
          break;
        case (Parse *)0x10a:
          yygotominor.yy0.z = *(uchar **)((int)yyp + iVar1 + 0x14);
          break;
        case (Parse *)0x10b:
          iVar15 = *(int *)((int)yyp + iVar1 + -0x14);
          if (iVar15 == 0) {
            uVar9 = *(undefined4 *)((int)yyp + iVar1);
            *(undefined4 *)((int)yyp + iVar1 + -0x14) = uVar9;
            iVar4 = *(int *)yyp;
          }
          else {
            *(undefined4 *)(*(int *)(iVar15 + 0x28) + 0x24) = *(undefined4 *)((int)yyp + iVar1);
            uVar9 = *(undefined4 *)((int)yyp + iVar1);
          }
          *(undefined4 *)(*(int *)((int)yyp + iVar1 + -0x14) + 0x28) = uVar9;
          yygotominor.yy0.z = *(uchar **)((int)yyp + iVar1 + -0x14);
          break;
        case (Parse *)0x10c:
          yygotominor.yy0.z = (uchar *)0x0;
          break;
        case (Parse *)0x10d:
          yygotominor.yy243 =
               sqlite3TriggerUpdateStep
                         ((Token *)((int)yyp + iVar1 + -0x28),*(ExprList **)((int)yyp + iVar1),
                          *(Expr **)((int)yyp + iVar1 + 0x14),*(int *)((int)yyp + iVar1 + -0x3c));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x10e:
          yygotominor.yy243 =
               sqlite3TriggerInsertStep
                         ((Token *)((int)yyp + iVar1 + -0x50),*(IdList **)((int)yyp + iVar1 + -0x3c)
                          ,*(ExprList **)((int)yyp + iVar1),(Select *)0x0,
                          *(int *)((int)yyp + iVar1 + -0x78));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x10f:
          yygotominor.yy243 =
               sqlite3TriggerInsertStep
                         ((Token *)((int)yyp + iVar1 + -0x14),*(IdList **)((int)yyp + iVar1),
                          (ExprList *)0x0,*(Select **)((int)yyp + iVar1 + 0x14),
                          *(int *)((int)yyp + iVar1 + -0x3c));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x110:
          yygotominor.yy243 =
               sqlite3TriggerDeleteStep
                         ((Token *)((int)yyp + iVar1),*(Expr **)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x111:
          yygotominor.yy243 = sqlite3TriggerSelectStep(*(Select **)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x112:
          yygotominor.yy172 = sqlite3Expr(0x30,(Expr *)0x0,(Expr *)0x0,(Token *)0x0);
          if (yygotominor.yy172 == (Expr *)0x0) {
            iVar4 = *(int *)yyp;
          }
          else {
            (yygotominor.yy172)->iColumn = 4;
            sqlite3ExprSpan(yygotominor.yy172,(Token *)((int)yyp + iVar1 + -0x28),
                            (Token *)((int)yyp + iVar1 + 0x14));
            iVar4 = *(int *)yyp;
          }
          break;
        case (Parse *)0x113:
          yygotominor.yy172 = sqlite3Expr(0x30,(Expr *)0x0,(Expr *)0x0,(Token *)((int)yyp + iVar1));
          if (yygotominor.yy172 == (Expr *)0x0) {
            iVar4 = *(int *)yyp;
          }
          else {
            (yygotominor.yy172)->iColumn = *(int *)((int)yyp + iVar1 + -0x28);
            sqlite3ExprSpan(yygotominor.yy172,(Token *)((int)yyp + iVar1 + -0x50),
                            (Token *)((int)yyp + iVar1 + 0x14));
            iVar4 = *(int *)yyp;
          }
          break;
        case (Parse *)0x114:
          yygotominor.yy46 = 1;
          break;
        case (Parse *)0x116:
          yygotominor.yy46 = 3;
          break;
        case (Parse *)0x117:
          sqlite3DropTrigger(pParse_00,*(SrcList **)((int)yyp + iVar1 + 0x14),
                             *(int *)((int)yyp + iVar1));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x118:
          sqlite3Attach(pParse_00,*(Expr **)((int)yyp + iVar1 + -0x28),*(Expr **)((int)yyp + iVar1),
                        *(Expr **)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x119:
          yygotominor.yy0.z = (uchar *)0x0;
          break;
        case (Parse *)0x11a:
          yygotominor.yy0.z = *(uchar **)((int)yyp + iVar1 + 0x14);
          break;
        case (Parse *)0x11d:
          sqlite3Detach(pParse_00,*(Expr **)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x11e:
          sqlite3Reindex(pParse_00,(Token *)0x0,(Token *)0x0);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x11f:
          sqlite3Reindex(pParse_00,(Token *)((int)yyp + iVar1),(Token *)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x120:
          sqlite3Analyze(pParse_00,(Token *)0x0,(Token *)0x0);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x121:
          sqlite3Analyze(pParse_00,(Token *)((int)yyp + iVar1),(Token *)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x122:
          sqlite3AlterRenameTable
                    (pParse_00,*(SrcList **)((int)yyp + iVar1 + -0x28),
                     (Token *)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x123:
          sqlite3AlterFinishAddColumn(pParse_00,(Token *)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x124:
          sqlite3AlterBeginAddColumn(pParse_00,*(SrcList **)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x127:
          sqlite3VtabFinishParse(pParse_00,(Token *)0x0);
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x128:
          sqlite3VtabFinishParse(pParse_00,(Token *)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x129:
          sqlite3VtabBeginParse
                    (pParse_00,(Token *)((int)yyp + iVar1 + -0x28),
                     (Token *)((int)yyp + iVar1 + -0x14),(Token *)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x12c:
          sqlite3VtabArgInit((Parse *)(iVar3 + -0x24d));
          iVar4 = *(int *)yyp;
          break;
        case (Parse *)0x12e:
        case (Parse *)0x12f:
        case (Parse *)0x130:
        case (Parse *)0x132:
          sqlite3VtabArgExtend(pParse_00,(Token *)((int)yyp + iVar1 + 0x14));
          iVar4 = *(int *)yyp;
        }
        uVar12 = (uint)*(byte *)(iVar3 + 0x63057 + iVar3 + -0x24a);
        *(uint *)yyp = iVar4 - uVar12;
        iLookAhead = *(byte *)(iVar3 + 0x63056 + iVar3 + -0x24a);
        iVar3 = yy_find_reduce_action(*(int *)((int)yyp + uVar12 * -0x14 + iVar1 + 0xc),iLookAhead);
        if (iVar3 < 0x24a) {
          if (uVar12 == 0) {
            yy_shift(yyp,iVar3,(uint)iLookAhead,&yygotominor);
          }
          else {
            *(uint *)yyp = (iVar4 - uVar12) + 1;
            iVar1 = uVar12 * -0x14 + iVar1 + 0xc;
            *(int *)((int)yyp + iVar1 + 0x14) = iVar3;
            *(uint *)((int)yyp + iVar1 + 0x18) = (uint)iLookAhead;
            *(uchar **)((int)yyp + iVar1 + 0x1c) = yygotominor.yy0.z;
            *(Expr **)((int)yyp + iVar1 + 0x20) = yygotominor.yy234.pOffset;
            *(int *)((int)yyp + iVar1 + 0x24) = yygotominor.yy72.not;
          }
        }
        else if (iVar3 == 0x381) {
          yy_accept(yyp);
        }
      }
      else {
        if (iVar3 != 0x380) {
          yy_accept(yyp);
          return;
        }
                    /* Unresolved local var: int yymx@[DW_OP_reg3(EBX)] */
        if (*(int *)((int)yyp + 4) < 0) {
          yyminor_00.yy405.mask = yyminorunion.yy72.not;
          yyminor_00.yy172 = yyminorunion.yy234.pOffset;
          yyminor_00.yy72.not = *(int *)((int)yyp + 4);
          yy_syntax_error(yyp,yyminorunion.yy46,yyminor_00);
        }
        iVar3 = *(int *)yyp;
        iVar1 = *(int *)((int)yyp + iVar3 * 0x14 + 0x10);
        if ((iVar1 == 0x8b) || (iVar4 = 0x380, bVar2)) {
          yy_destructor((uchar)yymajor,&yyminorunion);
        }
        else {
          while (-1 < iVar3) {
            if ((iVar1 == 0x8b) ||
               (iVar4 = yy_find_reduce_action(*(int *)((int)yyp + iVar3 * 0x14 + 0xc),0x8b),
               iVar4 < 0x24a)) {
              if (yymajor != 0) {
                if (iVar1 != 0x8b) {
                  yygotominor.yy0.z = (uchar *)0x0;
                  yy_shift(yyp,iVar4,0x8b,&yygotominor);
                }
                goto LAB_00058988;
              }
              break;
            }
            yy_pop_parser_stack(yyp);
            iVar3 = *(int *)yyp;
          }
          yy_destructor((uchar)yymajor,&yyminorunion);
          yy_parse_failed(yyp);
        }
        yymajor = 0xf8;
LAB_00058988:
        *(undefined4 *)((int)yyp + 4) = 3;
        bVar2 = true;
      }
      if (yymajor == 0xf8) {
        return;
      }
    }
    if (*(int *)yyp < 0) {
      return;
    }
  } while( true );
}



