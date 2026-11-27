/* FUNCTION yy_find_shift_action @ 08083270 */

int32_t yy_find_shift_action(yyParser *pParser,int32_t iLookAhead)

{
  int iVar1;
  uint uVar2;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg1(ECX)]
                       Unresolved local var: int32_t stateno@[DW_OP_reg3(EBX)] */
  while( true ) {
    iVar1 = pParser->yystack[pParser->yyidx].stateno;
    if (yy_shift_ofst[iVar1] == -0x4b) break;
    if (iLookAhead == 0xf7) {
      return 0x37e;
    }
    uVar2 = yy_shift_ofst[iVar1] + iLookAhead;
    if ((uVar2 < 0x5b0) && ((uint)"\x1c\v\x1eMNOP"[uVar2] == iLookAhead)) {
      return (uint)yy_action[uVar2];
    }
                    /* Unresolved local var: int32_t iFallback@[DW_OP_reg0(EAX)] */
    if ((0x91 < (uint)iLookAhead) || (iLookAhead = (int32_t)""[iLookAhead], iLookAhead == 0)) break;
  }
  return (uint)yy_default[iVar1];
}



