/* FUNCTION sqlite3_user_data @ 0002847c */

void * sqlite3_user_data(sqlite3_context *p)

{
  return p->pFunc->pUserData;
}



