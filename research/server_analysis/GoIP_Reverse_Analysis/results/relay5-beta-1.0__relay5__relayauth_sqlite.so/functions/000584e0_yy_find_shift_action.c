/* FUNCTION yy_find_shift_action @ 000584e0 */

int __regparm3 yy_find_shift_action(yyParser *pParser,uchar iLookAhead)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  while( true ) {
                    /* Unresolved local var: int i@[DW_OP_reg1(ECX)]
                       Unresolved local var: int stateno@[DW_OP_reg2(EDX)] */
    iVar1 = pParser->yystack[pParser->yyidx].stateno;
    if ((0x182 < iVar1) || (yy_shift_ofst[iVar1] == -0x6a)) goto LAB_00058550;
    if (iLookAhead == 0xf8) {
      return 0x382;
    }
    uVar2 = (int)yy_shift_ofst[iVar1] + (uint)iLookAhead;
    if ((uVar2 < 0x523) && (yy_lookahead[uVar2] == iLookAhead)) {
      return (uint)yy_action[uVar2];
    }
    if (iLookAhead == 0) goto LAB_00058550;
                    /* Unresolved local var: int iFallback@[DW_OP_reg0(EAX)] */
    if ((0x8a < iLookAhead) || (""[iLookAhead] == 0)) break;
    iLookAhead = ""[iLookAhead];
  }
                    /* Unresolved local var: int j@[DW_OP_reg0(EAX)] */
  iVar3 = uVar2 - iLookAhead;
  if ((iVar3 + 0x3cU < 0x523) && (yy_lookahead[iVar3 + 0x3c] == '<')) {
    return (uint)*(ushort *)(iVar3 + 0x61a3c + iVar3 + 0x3cU);
  }
LAB_00058550:
  return (uint)yy_default[iVar1];
}



