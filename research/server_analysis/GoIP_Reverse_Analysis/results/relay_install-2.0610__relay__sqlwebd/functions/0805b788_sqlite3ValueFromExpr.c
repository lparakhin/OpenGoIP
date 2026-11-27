/* FUNCTION sqlite3ValueFromExpr @ 0805b788 */

int32_t sqlite3ValueFromExpr(Expr *pExpr,u8 enc,u8 affinity,sqlite3_value **ppVal)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  char *z;
  char *pcVar5;
  int32_t iVar6;
  uint uVar7;
  u8 enc_00;
  code *xDel;
  u8 enc_local;
  sqlite3_value *pVal;
  
                    /* Unresolved local var: int32_t op@[DW_OP_reg3(EBX)]
                       Unresolved local var: char * zVal@[DW_OP_reg6(ESI)] */
  pVal = (sqlite3_value *)0x0;
  if (pExpr == (Expr *)0x0) {
    *ppVal = (sqlite3_value *)0x0;
    return 0;
  }
  uVar7 = (uint)pExpr->op;
  if (((uVar7 == 0x5f) || (uVar7 == 0x85)) || (uVar7 == 0x84)) {
    z = sqlite3StrNDup((char *)(pExpr->token).z,(pExpr->token).n);
    pVal = sqlite3ValueNew();
    if ((z == (char *)0x0) || (pVal == (sqlite3_value *)0x0)) {
LAB_0805b820:
      sqlite3FreeX(z);
      sqlite3ValueFree(pVal);
      *ppVal = (sqlite3_value *)0x0;
      return 7;
    }
    sqlite3Dequote(z);
    sqlite3ValueSetStr(pVal,-1,z,'\x01',sqlite3FreeX);
    if ((uVar7 - 0x84 < 2) && (affinity == 'o')) {
      affinity = 'n';
    }
    sqlite3ValueApplyAffinity(pVal,affinity,enc);
  }
  else if (uVar7 == 0x5c) {
    iVar6 = sqlite3ValueFromExpr(pExpr->pLeft,enc,affinity,&pVal);
    if (iVar6 == 0) {
      uVar7 = (uint)pVal->i;
      lVar4 = (ulonglong)uVar7 * 0xffffffff;
      iVar3 = *(int *)((int)&pVal->i + 4);
      pbVar1 = (byte *)((int)&pVal->r + 7);
      *pbVar1 = *pbVar1 ^ 0x80;
      *(int *)&pVal->i = (int)lVar4;
      *(uint *)((int)&pVal->i + 4) = ((int)((ulonglong)lVar4 >> 0x20) - uVar7) - iVar3;
    }
  }
  else if (uVar7 == 0x86) {
                    /* Unresolved local var: int32_t nVal@[???] */
    pVal = sqlite3ValueNew();
    z = sqlite3StrNDup((char *)((pExpr->token).z + 1),(pExpr->token).n - 1);
    if ((z == (char *)0x0) || (pVal == (sqlite3_value *)0x0)) goto LAB_0805b820;
    sqlite3Dequote(z);
    uVar7 = 0xffffffff;
    pcVar5 = z;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
    xDel = sqlite3FreeX;
    uVar7 = ~uVar7 - 1 >> 1;
    enc_00 = '\0';
    pcVar5 = sqlite3HexToBlob(z);
    sqlite3VdbeMemSetStr(pVal,pcVar5,uVar7,enc_00,xDel);
    sqlite3FreeX(z);
  }
  else {
    pVal = (sqlite3_value *)0x0;
  }
  *ppVal = pVal;
  return 0;
}



