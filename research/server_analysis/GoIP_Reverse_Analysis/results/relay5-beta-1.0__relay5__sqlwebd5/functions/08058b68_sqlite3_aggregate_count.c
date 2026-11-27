/* FUNCTION sqlite3_aggregate_count @ 08058b68 */

int32_t sqlite3_aggregate_count(sqlite3_context *p)

{
  return p->pMem->n;
}



