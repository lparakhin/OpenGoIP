/* FUNCTION sqlite3VdbeCountChanges @ 0805aab0 */

void sqlite3VdbeCountChanges(Vdbe *v)

{
  v->changeCntOn = '\x01';
  return;
}



