/* FUNCTION popStack @ 08078b70 */

void popStack(Mem **ppTos,int32_t N)

{
  Mem *p;
  
                    /* Unresolved local var: Mem * pTos@[DW_OP_reg3(EBX)] */
  p = *ppTos;
  if (0 < N) {
    do {
      N = N + -1;
      if ((p->flags & 0x40) != 0) {
        sqlite3VdbeMemRelease(p);
      }
      p = p + -1;
    } while (0 < N);
  }
  *ppTos = p;
  return;
}



