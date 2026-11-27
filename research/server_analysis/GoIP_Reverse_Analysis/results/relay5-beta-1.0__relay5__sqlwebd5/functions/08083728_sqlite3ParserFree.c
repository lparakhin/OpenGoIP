/* FUNCTION sqlite3ParserFree @ 08083728 */

void sqlite3ParserFree(void *p,_func_void_void_ptr *freeProc)

{
  int iVar1;
  
                    /* Unresolved local var: yyParser * pParser@[???] */
  if (p != (void *)0x0) {
    iVar1 = *(int *)p;
    while (-1 < iVar1) {
      yy_pop_parser_stack(p);
      iVar1 = *(int *)p;
    }
    (*freeProc)(p);
  }
  return;
}



