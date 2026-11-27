/* FUNCTION sqlite3_create_function16 @ 08055c40 */

int32_t sqlite3_create_function16
                  (sqlite3 *db,void *zFunctionName,int32_t nArg,int32_t eTextRep,void *pUserData,
                  _func_void_sqlite3_context_ptr_int32_t_sqlite3_value_ptr_ptr *xFunc,
                  _func_void_sqlite3_context_ptr_int32_t_sqlite3_value_ptr_ptr *xStep,
                  _func_void_sqlite3_context_ptr *xFinal)

{
  int32_t iVar1;
  sqlite3_value *v;
  char *zFunctionName_00;
  int32_t iVar2;
  _func_void_sqlite3_context_ptr *xFinal_local;
  _func_void_sqlite3_context_ptr_int32_t_sqlite3_value_ptr_ptr *xStep_local;
  _func_void_sqlite3_context_ptr_int32_t_sqlite3_value_ptr_ptr *xFunc_local;
  void *pUserData_local;
  int32_t eTextRep_local;
  int32_t nArg_local;
  
                    /* Unresolved local var: int32_t rc@[???]
                       Unresolved local var: char * zFunc8@[DW_OP_reg0(EAX)]
                       Unresolved local var: sqlite3_value * pTmp@[DW_OP_reg3(EBX)] */
  iVar1 = sqlite3SafetyCheck(db);
  iVar2 = 0x15;
  if (iVar1 == 0) {
    v = sqlite3GetTransientValue(db);
    sqlite3ValueSetStr(v,-1,zFunctionName,((char)sqlite3one == '\0') + '\x02',
                       (_func_void_void_ptr *)0x0);
    zFunctionName_00 = sqlite3ValueText(v,'\x01');
    iVar2 = 7;
    if (zFunctionName_00 != (char *)0x0) {
      iVar1 = sqlite3_create_function
                        (db,zFunctionName_00,nArg,eTextRep,pUserData,xFunc,xStep,xFinal);
      return iVar1;
    }
  }
  return iVar2;
}



