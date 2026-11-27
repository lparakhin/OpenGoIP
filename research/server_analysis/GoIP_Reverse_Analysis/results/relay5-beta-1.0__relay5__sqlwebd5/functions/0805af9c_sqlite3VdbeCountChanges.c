/* FUNCTION sqlite3VdbeCountChanges @ 0805af9c */

void sqlite3VdbeCountChanges(Vdbe *v)

{
  v->changeCntOn = '\x01';
  return;
}



