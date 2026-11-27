/* FUNCTION sqlite3_enable_load_extension @ 0003f5c8 */

int sqlite3_enable_load_extension(sqlite3 *db,int onoff)

{
  if (onoff == 0) {
    db->flags = db->flags & 0xfffdffff;
    return 0;
  }
  db->flags = db->flags | 0x20000;
  return 0;
}



