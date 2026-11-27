/* FUNCTION sqlite3_aggregate_count @ 00028574 */

int sqlite3_aggregate_count(sqlite3_context *p)

{
  return p->pMem->n;
}



