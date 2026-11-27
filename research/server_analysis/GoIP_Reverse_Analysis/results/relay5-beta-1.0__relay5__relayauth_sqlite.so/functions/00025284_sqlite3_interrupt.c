/* FUNCTION sqlite3_interrupt @ 00025284 */

void sqlite3_interrupt(sqlite3 *db)

{
  if ((db == (sqlite3 *)0x0) || ((db->magic != -0x5fd65969 && (db->magic != -0xfc486fa)))) {
    return;
  }
  (db->u1).isInterrupted = 1;
  return;
}



