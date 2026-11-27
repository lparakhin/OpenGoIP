/* FUNCTION sqlite3VdbeTrace @ 00028dc8 */

void sqlite3VdbeTrace(Vdbe *p,FILE *trace)

{
  p->trace = trace;
  return;
}



