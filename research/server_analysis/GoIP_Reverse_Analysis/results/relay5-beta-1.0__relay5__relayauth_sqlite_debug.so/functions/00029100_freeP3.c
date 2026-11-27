/* FUNCTION freeP3 @ 00029100 */

void __regparm3 freeP3(int p3type,void *p3)

{
  if (p3 == (void *)0x0) {
    return;
  }
  switch(p3type) {
  case -0xb:
    sqlite3_free(p3);
    break;
  case -9:
  case -6:
  case -1:
    goto LAB_0002911d;
  case -8:
    sqlite3ValueFree(p3);
    break;
  case -7:
    freeEphemeralFunction(*(FuncDef **)p3);
    sqlite3VdbeDeleteAuxData(p3,0);
LAB_0002911d:
                    /* Unresolved local var: VdbeFunc * pVdbeFunc@[???] */
    sqlite3FreeX(p3);
    break;
  case -5:
    freeEphemeralFunction(p3);
    return;
  }
  return;
}



