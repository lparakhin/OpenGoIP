/* FUNCTION popStack @ 0004c36c */

void __regparm3 popStack(Mem **ppTos,int N)

{
  Mem *p;
  
                    /* Unresolved local var: Mem * pTos@[DW_OP_reg3(EBX)] */
  p = *ppTos;
  while (0 < N) {
    N = N + -1;
    if ((p->flags & 0x40) != 0) {
      sqlite3VdbeMemRelease(p);
    }
    p = p + -1;
  }
  *ppTos = p;
  return;
}



