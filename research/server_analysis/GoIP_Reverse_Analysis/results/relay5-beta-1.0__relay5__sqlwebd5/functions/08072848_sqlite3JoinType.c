/* FUNCTION sqlite3JoinType @ 08072848 */

/* WARNING: Unknown calling convention */

int32_t sqlite3JoinType(Parse *pParse,Token *pA,Token *pB,Token *pC)

{
  undefined *puVar1;
  int32_t iVar2;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  uint N;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  Token *pTVar6;
  int32_t i;
  int32_t jointype;
  Token *apAll [3];
  
                    /* Unresolved local var: Token * p@[???]
                       Unresolved local var: int32_t j@[DW_OP_reg6(ESI)] */
  apAll[0] = pA;
  apAll[2] = pC;
  jointype = 0;
  apAll[1] = pB;
  i = 0;
  if (pA != (Token *)0x0) {
    pTVar6 = pA;
    while( true ) {
      uVar5 = 0;
      iVar4 = 0;
      while ((N = pTVar6->n, N != (byte)sqlite3JoinType::keywords[0].zKeyword[iVar4 + 8] ||
             (iVar2 = sqlite3StrNICmp((char *)pTVar6->z,
                                      sqlite3JoinType::keywords[0].zKeyword + iVar4,N),
             in_ECX = extraout_ECX, iVar2 != 0))) {
        uVar5 = uVar5 + 1;
        iVar4 = iVar4 + 10;
        if (6 < uVar5) goto LAB_0807289d;
      }
      jointype = jointype | (uint)sqlite3JoinType::keywords[uVar5].code;
      if (6 < uVar5) break;
      i = i + 1;
      if ((2 < i) || (pTVar6 = apAll[i], pTVar6 == (Token *)0x0)) goto LAB_080728a1;
    }
LAB_0807289d:
    jointype = jointype | 0x40;
  }
LAB_080728a1:
  if (((jointype & 0x21U) == 0x21) || ((jointype & 0x40U) != 0)) {
                    /* Unresolved local var: char * zSp1@[DW_OP_reg2(EDX)]
                       Unresolved local var: char * zSp2@[DW_OP_reg0(EAX)] */
    puVar3 = &DAT_0808b6ae;
    puVar1 = &DAT_0808b6ae;
    if (pB == (Token *)0x0) {
      puVar3 = &DAT_0808b6af;
    }
    if (pC == (Token *)0x0) {
      puVar1 = &DAT_0808b6af;
    }
    sqlite3ErrorMsg(pParse,"unknown or unsupported join type: %T%s%T%s%T",pA,puVar3,pB,puVar1,pC,
                    in_ECX);
    jointype = 1;
  }
  else if ((jointype & 0x10U) != 0) {
    sqlite3ErrorMsg(pParse,"RIGHT and FULL OUTER JOINs are not currently supported");
    jointype = 1;
  }
  return jointype;
}



