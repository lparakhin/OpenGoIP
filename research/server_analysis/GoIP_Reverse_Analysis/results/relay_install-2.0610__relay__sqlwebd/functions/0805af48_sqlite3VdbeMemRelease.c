/* FUNCTION sqlite3VdbeMemRelease @ 0805af48 */

void sqlite3VdbeMemRelease(Mem *p)

{
  if ((p->flags & 0x440) != 0) {
    if (p->xDel == (_func_void_void_ptr *)0x0) {
      sqlite3FreeX(p->z);
    }
    else if ((p->flags & 0x400) == 0) {
      (*p->xDel)(p->z);
    }
    else {
      sqlite3VdbeMemFinalize(p,*(FuncDef **)&p->i);
      sqlite3VdbeMemRelease(p);
    }
    p->z = (char *)0x0;
    p->xDel = (_func_void_void_ptr *)0x0;
  }
  return;
}



