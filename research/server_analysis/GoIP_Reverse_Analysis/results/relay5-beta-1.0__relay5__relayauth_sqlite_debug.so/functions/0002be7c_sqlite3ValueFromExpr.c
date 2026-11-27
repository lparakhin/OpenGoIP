/* FUNCTION sqlite3ValueFromExpr @ 0002be7c */

int sqlite3ValueFromExpr(Expr *pExpr,u8 enc,u8 affinity,sqlite3_value **ppVal)

{
  byte *pbVar1;
  char cVar2;
  longlong lVar3;
  int iVar4;
  char *z;
  char *pcVar5;
  uint uVar6;
  u8 enc_00;
  code *xDel;
  u8 enc_local;
  sqlite3_value *pVal;
  
                    /* Unresolved local var: int op@[DW_OP_reg3(EBX)]
                       Unresolved local var: char * zVal@[DW_OP_reg6(ESI)] */
  pVal = (sqlite3_value *)0x0;
  if (pExpr == (Expr *)0x0) {
    *ppVal = (sqlite3_value *)0x0;
    return 0;
  }
  uVar6 = (uint)pExpr->op;
  if (((uVar6 == 0x58) || (uVar6 == 0x7e)) || (uVar6 == 0x7d)) {
    z = sqlite3StrNDup((char *)(pExpr->token).z,(pExpr->token).n);
    pVal = sqlite3ValueNew();
    if ((z == (char *)0x0) || (pVal == (sqlite3_value *)0x0)) {
LAB_0002befe:
      sqlite3FreeX(z);
      sqlite3ValueFree(pVal);
      *ppVal = (sqlite3_value *)0x0;
      return 7;
    }
    sqlite3Dequote(z);
    sqlite3ValueSetStr(pVal,-1,z,'\x01',sqlite3FreeX);
    if ((uVar6 - 0x7d < 2) && (affinity == 'b')) {
      affinity = 'c';
    }
    sqlite3ValueApplyAffinity(pVal,affinity,enc);
  }
  else if (uVar6 == 0x55) {
    iVar4 = sqlite3ValueFromExpr(pExpr->pLeft,enc,affinity,&pVal);
    if (iVar4 == 0) {
      uVar6 = (uint)pVal->i;
      lVar3 = (ulonglong)uVar6 * 0xffffffff;
      iVar4 = *(int *)((int)&pVal->i + 4);
      *(int *)&pVal->i = (int)lVar3;
      pbVar1 = (byte *)((int)&pVal->r + 7);
      *pbVar1 = *pbVar1 ^ 0x80;
      *(uint *)((int)&pVal->i + 4) = ((int)((ulonglong)lVar3 >> 0x20) - uVar6) - iVar4;
      *ppVal = pVal;
      return 0;
    }
  }
  else {
    if (uVar6 != 0x7f) {
      *ppVal = (sqlite3_value *)0x0;
      return 0;
    }
                    /* Unresolved local var: int nVal@[???] */
    pVal = sqlite3ValueNew();
    z = sqlite3StrNDup((char *)((pExpr->token).z + 1),(pExpr->token).n - 1);
    if ((z == (char *)0x0) || (pVal == (sqlite3_value *)0x0)) goto LAB_0002befe;
    sqlite3Dequote(z);
    uVar6 = 0xffffffff;
    pcVar5 = z;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
    xDel = sqlite3FreeX;
    uVar6 = ~uVar6 - 1 >> 1;
    enc_00 = '\0';
    pcVar5 = sqlite3HexToBlob(z);
    sqlite3VdbeMemSetStr(pVal,pcVar5,uVar6,enc_00,xDel);
    sqlite3FreeX(z);
  }
  *ppVal = pVal;
  return 0;
}



