/* FUNCTION sqlite3ParserAlloc @ 08083640 */

/* WARNING: Unknown calling convention */

void * sqlite3ParserAlloc(_func_void_ptr_size_t *mallocProc)

{
  undefined4 *puVar1;
  
                    /* Unresolved local var: yyParser * pParser@[DW_OP_reg0(EAX)] */
  puVar1 = (*mallocProc)(0x7dc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0xffffffff;
  }
  return puVar1;
}



