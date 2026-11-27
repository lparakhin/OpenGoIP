/* FUNCTION sqlite3ParserFree @ 00058530 */

void sqlite3ParserFree(void *p,_func_void_void_ptr *freeProc)

{
                    /* Unresolved local var: yyParser * pParser@[???] */
  if (p == (void *)0x0) {
    return;
  }
  while (-1 < *(int *)p) {
    yy_pop_parser_stack(p);
  }
                    /* WARNING: Could not recover jumptable at 0x00058559. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*freeProc)(p);
  return;
}



