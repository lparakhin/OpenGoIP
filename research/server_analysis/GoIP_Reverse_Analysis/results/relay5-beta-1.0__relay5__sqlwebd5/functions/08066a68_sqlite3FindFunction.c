/* FUNCTION sqlite3FindFunction @ 08066a68 */

FuncDef * sqlite3FindFunction(sqlite3 *db,char *zName,int32_t nName,int32_t nArg,u8 enc,
                             int32_t createFlag)

{
  u8 uVar1;
  short sVar2;
  FuncDef *pFVar3;
  FuncDef *pFVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  FuncDef *pBest;
  FuncDef *pFirst;
  u8 enc_local;
  
                    /* Unresolved local var: FuncDef * p@[DW_OP_reg1(ECX)]
                       Unresolved local var: int32_t bestmatch@[DW_OP_reg7(EDI)] */
  uVar7 = 0;
  uVar6 = nArg | (-2 < nArg) - 1;
  pBest = (FuncDef *)0x0;
  pFVar3 = sqlite3HashFind(&db->aFunc,zName,nName);
  for (pFVar4 = pFVar3; pFVar4 != (FuncDef *)0x0; pFVar4 = pFVar4->pNext) {
    sVar2 = pFVar4->nArg;
    if (((sVar2 == -1) || ((int)sVar2 == uVar6)) || (uVar6 == 0xffffffff)) {
                    /* Unresolved local var: int32_t match@[DW_OP_reg3(EBX)] */
      uVar5 = 1;
      if (((int)sVar2 == uVar6) || (uVar6 == 0xffffffff)) {
        uVar5 = 4;
      }
      uVar1 = pFVar4->iPrefEnc;
      if (enc == uVar1) {
        uVar5 = uVar5 + 2;
      }
      else if (((enc == '\x02') && (uVar1 == '\x03')) || ((enc == '\x03' && (uVar1 == '\x02')))) {
        uVar5 = uVar5 + 1;
      }
      if (uVar7 < uVar5) {
        uVar7 = uVar5;
        pBest = pFVar4;
      }
    }
  }
  if ((createFlag != 0) && (uVar7 < 6)) {
    pBest = sqlite3Malloc(nName + 0x20);
    if (pBest == (FuncDef *)0x0) {
      return (FuncDef *)0x0;
    }
    pBest->nArg = (i16)uVar6;
    pBest->pNext = pFVar3;
    pBest->iPrefEnc = enc;
    memcpy(pBest->zName,zName,nName);
    pBest->zName[nName] = '\0';
    pFVar4 = sqlite3HashInsert(&db->aFunc,pBest->zName,nName,pBest);
    if (pBest == pFVar4) {
      sqlite3FreeX(pBest);
      return (FuncDef *)0x0;
    }
  }
  if ((pBest == (FuncDef *)0x0) ||
     (((pBest->xStep == (_func_void_sqlite3_context_ptr_int32_t_sqlite3_value_ptr_ptr *)0x0 &&
       (pBest->xFunc == (_func_void_sqlite3_context_ptr_int32_t_sqlite3_value_ptr_ptr *)0x0)) &&
      (createFlag == 0)))) {
    return (FuncDef *)0x0;
  }
  return pBest;
}



