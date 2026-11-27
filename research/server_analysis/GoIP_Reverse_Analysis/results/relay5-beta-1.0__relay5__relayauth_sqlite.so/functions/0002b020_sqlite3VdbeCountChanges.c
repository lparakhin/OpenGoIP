/* FUNCTION sqlite3VdbeCountChanges @ 0002b020 */

void sqlite3VdbeCountChanges(Vdbe *v)

{
  v->changeCntOn = '\x01';
  return;
}



