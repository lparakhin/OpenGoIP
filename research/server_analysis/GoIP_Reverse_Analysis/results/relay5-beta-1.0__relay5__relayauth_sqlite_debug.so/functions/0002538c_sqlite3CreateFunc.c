/* FUNCTION sqlite3CreateFunc @ 0002538c */

int sqlite3CreateFunc(sqlite3 *db,char *zFunctionName,int nArg,int enc,void *pUserData,
                     _func_void_sqlite3_context_ptr_int_sqlite3_value_ptr_ptr *xFunc,
                     _func_void_sqlite3_context_ptr_int_sqlite3_value_ptr_ptr *xStep,
                     _func_void_sqlite3_context_ptr *xFinal)

{
  char cVar1;
  int iVar2;
  FuncDef *pFVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  
                    /* Unresolved local var: FuncDef * p@[DW_OP_reg2(EDX)]
                       Unresolved local var: int nName@[DW_OP_reg7(EDI)] */
  iVar2 = sqlite3SafetyCheck(db);
  if (iVar2 != 0) {
    return 0x15;
  }
  if (zFunctionName == (char *)0x0) goto LAB_000253c5;
  if (xFunc == (_func_void_sqlite3_context_ptr_int_sqlite3_value_ptr_ptr *)0x0) {
    if (xFinal == (_func_void_sqlite3_context_ptr *)0x0) goto LAB_000254a8;
    if (xStep == (_func_void_sqlite3_context_ptr_int_sqlite3_value_ptr_ptr *)0x0) goto LAB_000253c5;
    if (xFinal == (_func_void_sqlite3_context_ptr *)0x0) goto LAB_000254a8;
  }
  else {
    if (xFinal != (_func_void_sqlite3_context_ptr *)0x0) goto LAB_000253c5;
LAB_000254a8:
    if (xStep != (_func_void_sqlite3_context_ptr_int_sqlite3_value_ptr_ptr *)0x0) goto LAB_000253c5;
  }
  if (nArg + 1U < 0x81) {
    uVar5 = 0xffffffff;
    pcVar6 = zFunctionName;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar2 = ~uVar5 - 1;
    if (iVar2 < 0x100) {
      if (enc == 4) {
        enc = ~-(uint)((char)sqlite3one == '\0') + 3;
      }
      else if (enc == 5) {
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
        iVar4 = sqlite3CreateFunc(db,zFunctionName,nArg,1,pUserData,xFunc,xStep,xFinal);
        if (iVar4 != 0) {
          return iVar4;
        }
        iVar4 = sqlite3CreateFunc(db,zFunctionName,nArg,2,pUserData,xFunc,xStep,xFinal);
        if (iVar4 != 0) {
          return iVar4;
        }
        enc = 3;
      }
      pFVar3 = sqlite3FindFunction(db,zFunctionName,iVar2,nArg,(u8)enc,0);
      if (((pFVar3 != (FuncDef *)0x0) && ((uint)pFVar3->iPrefEnc == enc)) && (pFVar3->nArg == nArg))
      {
        if (db->activeVdbeCnt != 0) {
          sqlite3Error(db,5,"Unable to delete/modify user-function due to active statements",pFVar3)
          ;
          return 5;
        }
        sqlite3ExpirePreparedStatements(db);
      }
      pFVar3 = sqlite3FindFunction(db,zFunctionName,iVar2,nArg,(u8)enc,1);
      if (pFVar3 != (FuncDef *)0x0) {
        pFVar3->flags = '\0';
        pFVar3->xFunc = xFunc;
        pFVar3->xStep = xStep;
        pFVar3->xFinalize = xFinal;
        pFVar3->pUserData = pUserData;
        pFVar3->nArg = (i16)nArg;
      }
      return 0;
    }
  }
LAB_000253c5:
  sqlite3Error(db,1,"bad parameters",enc);
  return 1;
}



