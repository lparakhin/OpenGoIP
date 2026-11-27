/* FUNCTION codeAttach @ 000564d8 */

void __regparm2
codeAttach(Parse *pParse,int type,char *zFunc,int nFunc,Expr *pAuthArg,Expr *pFilename,Expr *pDbname
          ,Expr *pKey)

{
  char cVar1;
  sqlite3 *db_00;
  char *pcVar2;
  int iVar3;
  Vdbe *p;
  FuncDef *zP3;
  uint uVar4;
  NameContext *pNVar5;
  sqlite3 *db;
  int type_local;
  NameContext sName;
  
                    /* Unresolved local var: int rc@[DW_OP_reg7(EDI)]
                       Unresolved local var: Vdbe * v@[DW_OP_reg3(EBX)]
                       Unresolved local var: FuncDef * pFunc@[DW_OP_reg0(EAX)] */
  db_00 = pParse->db;
  if (pAuthArg != (Expr *)0x0) {
                    /* Unresolved local var: char * zAuthArg@[DW_OP_reg3(EBX)] */
    pcVar2 = sqlite3NameFromToken(&pAuthArg->span);
    if (pcVar2 == (char *)0x0) goto LAB_0005655c;
    iVar3 = sqlite3AuthCheck(pParse,type,pcVar2,(char *)0x0,(char *)0x0);
    sqlite3FreeX(pcVar2);
    if (iVar3 != 0) goto LAB_0005655c;
  }
  pNVar5 = &sName;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    pNVar5->pParse = (Parse *)0x0;
    pNVar5 = (NameContext *)&pNVar5->pSrcList;
  }
  sName.pParse = pParse;
  iVar3 = resolveAttachExpr(&sName,pFilename);
  if (iVar3 == 0) {
    iVar3 = resolveAttachExpr(&sName,pDbname);
    if (iVar3 == 0) {
      iVar3 = resolveAttachExpr(&sName,pKey);
      if (iVar3 == 0) {
        p = sqlite3GetVdbe(pParse);
        sqlite3ExprCode(pParse,pFilename);
        sqlite3ExprCode(pParse,pDbname);
        sqlite3ExprCode(pParse,pKey);
        if (p != (Vdbe *)0x0) {
          sqlite3VdbeAddOp(p,0x14,0,nFunc);
          uVar4 = 0xffffffff;
          pcVar2 = zFunc;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar2;
            pcVar2 = pcVar2 + 1;
          } while (cVar1 != '\0');
          zP3 = sqlite3FindFunction(db_00,zFunc,~uVar4 - 1,nFunc,'\x01',0);
          sqlite3VdbeChangeP3(p,-1,(char *)zP3,-5);
          sqlite3VdbeAddOp(p,0xf,(uint)(type == 0x18),0);
        }
        goto LAB_0005655c;
      }
    }
  }
  pParse->nErr = pParse->nErr + 1;
LAB_0005655c:
  sqlite3ExprDelete(pFilename);
  sqlite3ExprDelete(pDbname);
  sqlite3ExprDelete(pKey);
  return;
}



