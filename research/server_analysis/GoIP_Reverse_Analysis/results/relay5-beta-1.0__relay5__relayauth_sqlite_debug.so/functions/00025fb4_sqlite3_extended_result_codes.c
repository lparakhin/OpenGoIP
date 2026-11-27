/* FUNCTION sqlite3_extended_result_codes @ 00025fb4 */

int sqlite3_extended_result_codes(sqlite3 *db,int onoff)

{
  db->errMask = (-(uint)(onoff == 0) & 0x100) - 1;
  return 0;
}



