/* FUNCTION sqlite3_user_data @ 08058544 */

void * sqlite3_user_data(sqlite3_context *p)

{
  return p->pFunc->pUserData;
}



