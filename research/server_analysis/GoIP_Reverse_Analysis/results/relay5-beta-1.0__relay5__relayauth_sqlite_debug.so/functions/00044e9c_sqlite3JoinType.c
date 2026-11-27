/* FUNCTION sqlite3JoinType @ 00044e9c */

/* WARNING: Unknown calling convention */

int sqlite3JoinType(Parse *pParse,Token *pA,Token *pB,Token *pC)

{
  int iVar1;
  undefined *puVar2;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  uint N;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  Token *pTVar6;
  int i;
  int jointype;
  Token *apAll [3];
  
                    /* Unresolved local var: Token * p@[???]
                       Unresolved local var: int j@[DW_OP_reg6(ESI)] */
  apAll[0] = pA;
  apAll[1] = pB;
  apAll[2] = pC;
  jointype = 0;
  i = 0;
  if (pA == (Token *)0x0) {
LAB_00044f30:
    if (((jointype & 0x21U) == 0x21) || ((jointype & 0x40U) != 0)) {
                    /* Unresolved local var: char * zSp1@[DW_OP_reg2(EDX)]
                       Unresolved local var: char * zSp2@[DW_OP_reg0(EAX)] */
      puVar3 = &DAT_0005dc27;
      puVar2 = &DAT_0005dc27;
      if (pB == (Token *)0x0) {
        puVar3 = &DAT_0005dc28;
      }
      if (pC == (Token *)0x0) {
        puVar2 = &DAT_0005dc28;
      }
      sqlite3ErrorMsg(pParse,"unknown or unsupported join type: %T%s%T%s%T",pA,puVar3,pB,puVar2,pC,
                      in_ECX);
      jointype = 1;
    }
    else if ((jointype & 0x10U) != 0) {
      sqlite3ErrorMsg(pParse,"RIGHT and FULL OUTER JOINs are not currently supported");
      return 1;
    }
    return jointype;
  }
  pTVar6 = pA;
LAB_00044ecf:
  uVar5 = 0;
  iVar4 = 0;
  do {
    N = pTVar6->n;
    if (N == (byte)sqlite3JoinType::keywords[0].zKeyword[iVar4 + 8]) {
      iVar1 = sqlite3StrNICmp((char *)pTVar6->z,sqlite3JoinType::keywords[0].zKeyword + iVar4,N);
      in_ECX = extraout_ECX;
      if (iVar1 == 0) break;
    }
    uVar5 = uVar5 + 1;
    iVar4 = iVar4 + 10;
    if (6 < uVar5) goto LAB_00044f84;
  } while( true );
  jointype = jointype | (uint)(byte)sqlite3JoinType::keywords[0].zKeyword[iVar4 + 9];
  if (6 < uVar5) {
LAB_00044f84:
    jointype = jointype | 0x40;
    goto LAB_00044f30;
  }
  i = i + 1;
  if ((2 < i) || (pTVar6 = apAll[i], pTVar6 == (Token *)0x0)) goto LAB_00044f30;
  goto LAB_00044ecf;
}



