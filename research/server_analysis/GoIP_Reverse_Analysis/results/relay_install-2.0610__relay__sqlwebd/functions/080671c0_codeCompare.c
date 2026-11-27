/* FUNCTION codeCompare @ 080671c0 */

int32_t codeCompare(Parse *pParse,Expr *pLeft,Expr *pRight,int32_t opcode,int32_t dest,
                   int32_t jumpIfNull)

{
  int32_t iVar1;
  CollSeq *zP3;
  int32_t dest_local;
  int32_t opcode_local;
  Parse *pParse_local;
  
                    /* Unresolved local var: int32_t p1@[DW_OP_reg7(EDI)]
                       Unresolved local var: CollSeq * p3@[DW_OP_reg0(EAX)] */
  iVar1 = binaryCompareP1(pLeft,pRight,jumpIfNull);
  zP3 = binaryCompareCollSeq(pParse,pLeft,pRight);
  iVar1 = sqlite3VdbeOp3(pParse->pVdbe,opcode,iVar1,dest,(char *)zP3,-4);
  return iVar1;
}



