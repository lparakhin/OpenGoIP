/* FUNCTION sqlite3VdbeTrace @ 00028d48 */

void sqlite3VdbeTrace(Vdbe *p,FILE *trace)

{
  p->trace = trace;
  return;
}



