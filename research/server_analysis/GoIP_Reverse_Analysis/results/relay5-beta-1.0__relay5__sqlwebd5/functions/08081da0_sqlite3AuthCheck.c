/* FUNCTION sqlite3AuthCheck @ 08081da0 */

int32_t sqlite3AuthCheck(Parse *pParse,int32_t code,char *zArg1,char *zArg2,char *zArg3)

{
  sqlite3 *psVar1;
  int32_t iVar2;
  
                    /* Unresolved local var: sqlite3 * db@[DW_OP_reg2(EDX)]
                       Unresolved local var: int32_t rc@[DW_OP_reg3(EBX)] */
  psVar1 = pParse->db;
  if ((psVar1->init).busy == '\0') {
    iVar2 = 0;
    if (psVar1->xAuth != (_func_int32_t_void_ptr_int32_t_char_ptr_char_ptr_char_ptr_char_ptr *)0x0)
    {
      iVar2 = (*psVar1->xAuth)(psVar1->pAuthArg,code,zArg1,zArg2,zArg3,pParse->zAuthContext);
      if (iVar2 == 1) {
        sqlite3ErrorMsg(pParse,"not authorized");
        pParse->rc = 0x17;
      }
      else if ((iVar2 != 0) && (iVar2 != 2)) {
        iVar2 = 1;
        sqliteAuthBadReturnCode(pParse,1);
      }
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}



