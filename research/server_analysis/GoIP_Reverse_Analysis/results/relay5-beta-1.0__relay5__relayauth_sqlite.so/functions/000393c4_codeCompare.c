/* FUNCTION codeCompare @ 000393c4 */

int __regparm2
codeCompare(Parse *pParse,Expr *pLeft,Expr *pRight,int opcode,int dest,int jumpIfNull)

{
  char cVar1;
  CollSeq *zP3;
  int iVar2;
  
                    /* Unresolved local var: int p1@[???]
                       Unresolved local var: CollSeq * p3@[DW_OP_reg0(EAX)] */
                    /* Unresolved local var: char aff@[DW_OP_reg0(EAX)] */
  cVar1 = sqlite3ExprAffinity(pRight);
  cVar1 = sqlite3CompareAffinity(pLeft,cVar1);
  iVar2 = (int)cVar1;
  if (jumpIfNull != 0) {
    iVar2 = iVar2 + 0x100;
  }
  zP3 = binaryCompareCollSeq(pParse,pLeft,pRight);
  iVar2 = sqlite3VdbeOp3(pParse->pVdbe,opcode,iVar2,dest,(char *)zP3,-4);
  return iVar2;
}



