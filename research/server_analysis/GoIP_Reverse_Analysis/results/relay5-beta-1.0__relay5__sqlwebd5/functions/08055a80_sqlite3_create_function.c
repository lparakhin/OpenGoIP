/* FUNCTION sqlite3_create_function @ 08055a80 */

int32_t sqlite3_create_function
                  (sqlite3 *db,char *zFunctionName,int32_t nArg,int32_t enc,void *pUserData,
                  _func_void_sqlite3_context_ptr_int32_t_sqlite3_value_ptr_ptr *xFunc,
                  _func_void_sqlite3_context_ptr_int32_t_sqlite3_value_ptr_ptr *xStep,
                  _func_void_sqlite3_context_ptr *xFinal)

{
  int nName;
  char cVar1;
  int32_t iVar2;
  FuncDef *pFVar3;
  uint uVar4;
  char *pcVar5;
  
                    /* Unresolved local var: FuncDef * p@[DW_OP_reg1(ECX)]
                       Unresolved local var: int32_t nName@[DW_OP_reg7(EDI)] */
  iVar2 = sqlite3SafetyCheck(db);
  if (iVar2 != 0) {
    return 0x15;
  }
  if (zFunctionName == (char *)0x0) {
    return 1;
  }
  if (xFunc == (_func_void_sqlite3_context_ptr_int32_t_sqlite3_value_ptr_ptr *)0x0) {
    if ((xFinal != (_func_void_sqlite3_context_ptr *)0x0) &&
       (xStep == (_func_void_sqlite3_context_ptr_int32_t_sqlite3_value_ptr_ptr *)0x0)) {
      return 1;
    }
    if (xFinal != (_func_void_sqlite3_context_ptr *)0x0) goto LAB_08055ad0;
  }
  else if (xFinal != (_func_void_sqlite3_context_ptr *)0x0) {
    return 1;
  }
  if (xStep != (_func_void_sqlite3_context_ptr_int32_t_sqlite3_value_ptr_ptr *)0x0) {
    return 1;
  }
LAB_08055ad0:
  if (nArg + 1U < 0x81) {
    uVar4 = 0xffffffff;
    pcVar5 = zFunctionName;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    nName = ~uVar4 - 1;
    if (nName < 0x100) {
      if (enc == 4) {
        enc = ((char)sqlite3one == '\0') + 2;
      }
      else if (enc == 5) {
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)] */
        iVar2 = sqlite3_create_function(db,zFunctionName,nArg,1,pUserData,xFunc,xStep,xFinal);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = sqlite3_create_function(db,zFunctionName,nArg,2,pUserData,xFunc,xStep,xFinal);
        if (iVar2 != 0) {
          return iVar2;
        }
        enc = 3;
      }
      pFVar3 = sqlite3FindFunction(db,zFunctionName,nName,nArg,(u8)enc,0);
      if (((pFVar3 != (FuncDef *)0x0) && ((uint)pFVar3->iPrefEnc == enc)) && (pFVar3->nArg == nArg))
      {
        if (db->activeVdbeCnt != 0) {
          sqlite3Error(db,5,"Unable to delete/modify user-function due to active statements",
                       db->activeVdbeCnt);
          return 5;
        }
        sqlite3ExpirePreparedStatements(db);
      }
      pFVar3 = sqlite3FindFunction(db,zFunctionName,nName,nArg,(u8)enc,1);
      if (pFVar3 == (FuncDef *)0x0) {
        return 7;
      }
      pFVar3->flags = '\0';
      pFVar3->xFunc = xFunc;
      pFVar3->xStep = xStep;
      pFVar3->xFinalize = xFinal;
      pFVar3->pUserData = pUserData;
      return 0;
    }
  }
  return 1;
}



