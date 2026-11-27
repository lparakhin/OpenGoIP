/* FUNCTION sqlite3_create_collation @ 00025d30 */

int sqlite3_create_collation
              (sqlite3 *db,char *zName,int enc,void *pCtx,
              _func_int_void_ptr_int_void_ptr_int_void_ptr *xCompare)

{
  int iVar1;
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
  iVar1 = createCollation(db,zName,enc,pCtx,xCompare);
  iVar1 = sqlite3ApiExit(db,iVar1);
  return iVar1;
}



