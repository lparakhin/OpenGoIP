/* FUNCTION sqlite3FindFunction @ 000385e8 */

FuncDef * sqlite3FindFunction(sqlite3 *db,char *zName,int nName,int nArg,u8 enc,int createFlag)

{
  short sVar1;
  uint uVar2;
  FuncDef *pFVar3;
  u8 uVar4;
  FuncDef *pFVar5;
  FuncDef *pFVar6;
  uint uVar7;
  bool bVar8;
  FuncDef *pBest;
  FuncDef *pFirst;
  u8 enc_local;
  
                    /* Unresolved local var: FuncDef * p@[DW_OP_reg1(ECX)]
                       Unresolved local var: int bestmatch@[DW_OP_reg7(EDI)] */
  pBest = (FuncDef *)0x0;
  if (nArg < -1) {
    nArg = -1;
  }
  pFVar5 = sqlite3HashFind(&db->aFunc,zName,nName);
  uVar2 = 0;
  pFVar6 = pFVar5;
  do {
    while( true ) {
      pFVar3 = pFVar6;
      if (pFVar3 == (FuncDef *)0x0) {
        if ((createFlag != 0) && (uVar2 < 6)) {
          pBest = sqlite3Malloc(nName + 0x20,1);
          if (pBest == (FuncDef *)0x0) {
            return (FuncDef *)0x0;
          }
          pBest->pNext = pFVar5;
          pBest->iPrefEnc = enc;
          pBest->nArg = (i16)nArg;
          memcpy(pBest->zName,zName,nName);
          pBest->zName[nName] = '\0';
          pFVar6 = sqlite3HashInsert(&db->aFunc,pBest->zName,nName,pBest);
          if (pFVar6 == pBest) {
            sqlite3FreeX(pBest);
            return (FuncDef *)0x0;
          }
        }
        if ((pBest == (FuncDef *)0x0) ||
           (((pBest->xStep == (_func_void_sqlite3_context_ptr_int_sqlite3_value_ptr_ptr *)0x0 &&
             (pBest->xFunc == (_func_void_sqlite3_context_ptr_int_sqlite3_value_ptr_ptr *)0x0)) &&
            (createFlag == 0)))) {
          return (FuncDef *)0x0;
        }
        return pBest;
      }
      sVar1 = pFVar3->nArg;
      if (((sVar1 == -1) || (sVar1 == nArg)) || (nArg == -1)) break;
LAB_00038649:
      pFVar6 = pFVar3->pNext;
    }
                    /* Unresolved local var: int match@[DW_OP_reg3(EBX)] */
    uVar7 = 1;
    if ((sVar1 == nArg) || (nArg == -1)) {
      uVar4 = pFVar3->iPrefEnc;
      uVar7 = 4;
      if (uVar4 == enc) goto LAB_000386d9;
LAB_000386ad:
      if (enc == '\x02') {
        bVar8 = uVar4 == '\x03';
      }
      else {
        if (enc != '\x03') goto LAB_000386b9;
        bVar8 = uVar4 == '\x02';
      }
      if (bVar8) {
        uVar7 = uVar7 + 1;
      }
    }
    else {
      uVar4 = pFVar3->iPrefEnc;
      if (uVar4 != enc) goto LAB_000386ad;
LAB_000386d9:
      uVar7 = uVar7 + 2;
    }
LAB_000386b9:
    if (uVar7 <= uVar2) goto LAB_00038649;
    uVar2 = uVar7;
    pFVar6 = pFVar3->pNext;
    pBest = pFVar3;
  } while( true );
}



