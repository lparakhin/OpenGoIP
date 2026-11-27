/* FUNCTION sqlite3_aggregate_count @ 000285f4 */

int sqlite3_aggregate_count(sqlite3_context *p)

{
  return p->pMem->n;
}



