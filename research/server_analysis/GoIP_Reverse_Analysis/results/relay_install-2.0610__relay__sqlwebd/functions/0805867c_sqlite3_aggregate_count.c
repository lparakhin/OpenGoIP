/* FUNCTION sqlite3_aggregate_count @ 0805867c */

int32_t sqlite3_aggregate_count(sqlite3_context *p)

{
  return p->pMem->n;
}



