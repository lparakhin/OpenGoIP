/* FUNCTION sqlite3_create_collation16 @ 08055ea8 */

int32_t sqlite3_create_collation16
                  (sqlite3 *db,char *zName,int32_t enc,void *pCtx,
                  _func_int32_t_void_ptr_int32_t_void_ptr_int32_t_void_ptr *xCompare)

{
  int32_t iVar1;
  sqlite3_value *v;
  char *zName_00;
  _func_int32_t_void_ptr_int32_t_void_ptr_int32_t_void_ptr *xCompare_local;
  void *pCtx_local;
  int32_t enc_local;
  
                    /* Unresolved local var: char * zName8@[DW_OP_reg0(EAX)]
                       Unresolved local var: sqlite3_value * pTmp@[DW_OP_reg3(EBX)] */
  iVar1 = sqlite3SafetyCheck(db);
  if (iVar1 == 0) {
    v = sqlite3GetTransientValue(db);
    sqlite3ValueSetStr(v,-1,zName,((char)sqlite3one == '\0') + '\x02',(_func_void_void_ptr *)0x0);
    zName_00 = sqlite3ValueText(v,'\x01');
    iVar1 = sqlite3_create_collation(db,zName_00,enc,pCtx,xCompare);
    return iVar1;
  }
  return 0x15;
}



