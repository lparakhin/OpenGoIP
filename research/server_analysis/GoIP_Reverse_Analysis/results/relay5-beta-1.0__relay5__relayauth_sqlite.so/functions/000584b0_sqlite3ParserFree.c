/* FUNCTION sqlite3ParserFree @ 000584b0 */

void sqlite3ParserFree(void *p,_func_void_void_ptr *freeProc)

{
                    /* Unresolved local var: yyParser * pParser@[???] */
  if (p == (void *)0x0) {
    return;
  }
  while (-1 < *(int *)p) {
    yy_pop_parser_stack(p);
  }
                    /* WARNING: Could not recover jumptable at 0x000584d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*freeProc)(p);
  return;
}



