/* FUNCTION sqlite3_user_data @ 000283fc */

void * sqlite3_user_data(sqlite3_context *p)

{
  return p->pFunc->pUserData;
}



