/* FUNCTION sqlite3_set_authorizer @ 08081bd0 */

int32_t sqlite3_set_authorizer
                  (sqlite3 *db,
                  _func_int32_t_void_ptr_int32_t_char_ptr_char_ptr_char_ptr_char_ptr *xAuth,
                  void *pArg)

{
  db->xAuth = xAuth;
  db->pAuthArg = pArg;
  sqlite3ExpirePreparedStatements(db);
  return 0;
}



