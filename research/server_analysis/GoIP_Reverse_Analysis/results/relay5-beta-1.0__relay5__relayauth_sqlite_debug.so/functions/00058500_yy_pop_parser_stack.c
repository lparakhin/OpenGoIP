/* FUNCTION yy_pop_parser_stack @ 00058500 */

int __regparm3 yy_pop_parser_stack(yyParser *pParser)

{
  byte yymajor;
  int iVar1;
  uint uVar2;
  
                    /* Unresolved local var: uchar yymajor@[???]
                       Unresolved local var: yyStackEntry * yytos@[DW_OP_reg3(EBX)] */
  iVar1 = pParser->yyidx;
  uVar2 = 0;
  if (-1 < iVar1) {
    yymajor = (byte)pParser->yystack[iVar1].major;
    uVar2 = (uint)yymajor;
    yy_destructor(yymajor,&pParser->yystack[iVar1].minor);
    pParser->yyidx = pParser->yyidx + -1;
  }
  return uVar2;
}



