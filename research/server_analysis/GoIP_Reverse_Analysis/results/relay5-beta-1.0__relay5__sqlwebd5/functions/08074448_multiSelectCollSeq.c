/* FUNCTION multiSelectCollSeq @ 08074448 */

CollSeq * __regparm2 multiSelectCollSeq(Parse *pParse,Select *p,int32_t iCol)

{
  CollSeq *pCVar1;
  int *in_stack_00000008;
  int in_stack_0000000c;
  
                    /* Unresolved local var: CollSeq * pRet@[DW_OP_reg0(EAX)] */
  if ((Parse *)in_stack_00000008[8] == (Parse *)0x0) {
    pCVar1 = (CollSeq *)0x0;
  }
  else {
    pCVar1 = multiSelectCollSeq((Parse *)in_stack_00000008[8],p,iCol);
  }
  if (pCVar1 == (CollSeq *)0x0) {
    pCVar1 = sqlite3ExprCollSeq((Parse *)iCol,
                                *(Expr **)(*(int *)(*in_stack_00000008 + 0xc) +
                                          in_stack_0000000c * 0xc));
  }
  return pCVar1;
}



