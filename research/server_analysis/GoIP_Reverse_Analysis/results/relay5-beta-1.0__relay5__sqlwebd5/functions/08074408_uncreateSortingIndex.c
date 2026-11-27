/* FUNCTION uncreateSortingIndex @ 08074408 */

void uncreateSortingIndex(Parse *pParse,int32_t addr)

{
  Vdbe *p;
  VdbeOp *pVVar1;
  
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg6(ESI)]
                       Unresolved local var: VdbeOp * pOp@[DW_OP_reg3(EBX)] */
  p = pParse->pVdbe;
  pVVar1 = sqlite3VdbeGetOp(p,addr);
  sqlite3VdbeChangeP3(p,addr,(char *)0x0,0);
  pVVar1->opcode = 'a';
  pVVar1->p1 = 0;
  pVVar1->p2 = 0;
  return;
}



