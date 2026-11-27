/* FUNCTION freeP3 @ 08059608 */

void freeP3(int32_t p3type,void *p3)

{
  if (p3 != (void *)0x0) {
    switch(p3type) {
    case -8:
      sqlite3ValueFree(p3);
      return;
    case -7:
                    /* Unresolved local var: VdbeFunc * pVdbeFunc@[???] */
      sqlite3VdbeDeleteAuxData(p3,0);
    case -9:
    case -6:
    case -1:
      sqlite3FreeX(p3);
      return;
    }
  }
  return;
}



