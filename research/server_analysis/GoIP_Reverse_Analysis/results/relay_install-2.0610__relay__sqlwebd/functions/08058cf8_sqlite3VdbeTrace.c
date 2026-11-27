/* FUNCTION sqlite3VdbeTrace @ 08058cf8 */

void sqlite3VdbeTrace(Vdbe *p,FILE *trace)

{
  p->trace = trace;
  return;
}



