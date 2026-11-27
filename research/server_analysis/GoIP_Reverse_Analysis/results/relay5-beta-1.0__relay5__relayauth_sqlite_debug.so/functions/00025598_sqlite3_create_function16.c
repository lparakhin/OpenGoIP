/* FUNCTION sqlite3_create_function16 @ 00025598 */

int sqlite3_create_function16
              (sqlite3 *db,void *zFunctionName,int nArg,int eTextRep,void *p,
              _func_void_sqlite3_context_ptr_int_sqlite3_value_ptr_ptr *xFunc,
              _func_void_sqlite3_context_ptr_int_sqlite3_value_ptr_ptr *xStep,
              _func_void_sqlite3_context_ptr *xFinal)

{
  char *zFunctionName_00;
  int iVar1;
  _func_void_sqlite3_context_ptr_int_sqlite3_value_ptr_ptr *xFunc_local;
  void *p_local;
  int eTextRep_local;
  int nArg_local;
  sqlite3 *db_local;
  
                    /* Unresolved local var: int rc@[DW_OP_reg3(EBX)]
                       Unresolved local var: char * zFunc8@[DW_OP_reg7(EDI)] */
  zFunctionName_00 = sqlite3utf16to8(zFunctionName,-1);
  iVar1 = sqlite3CreateFunc(db,zFunctionName_00,nArg,eTextRep,p,xFunc,xStep,xFinal);
  sqlite3FreeX(zFunctionName_00);
  iVar1 = sqlite3ApiExit(db,iVar1);
  return iVar1;
}



