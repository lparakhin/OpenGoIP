/* FUNCTION sqlite3_create_function @ 000254e0 */

int sqlite3_create_function
              (sqlite3 *db,char *zFunctionName,int nArg,int enc,void *p,
              _func_void_sqlite3_context_ptr_int_sqlite3_value_ptr_ptr *xFunc,
              _func_void_sqlite3_context_ptr_int_sqlite3_value_ptr_ptr *xStep,
              _func_void_sqlite3_context_ptr *xFinal)

{
  int iVar1;
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
  iVar1 = sqlite3CreateFunc(db,zFunctionName,nArg,enc,p,xFunc,xStep,xFinal);
  iVar1 = sqlite3ApiExit(db,iVar1);
  return iVar1;
}



