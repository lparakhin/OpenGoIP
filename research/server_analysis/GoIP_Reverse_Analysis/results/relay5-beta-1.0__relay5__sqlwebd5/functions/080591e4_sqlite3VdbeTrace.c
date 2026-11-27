/* FUNCTION sqlite3VdbeTrace @ 080591e4 */

void sqlite3VdbeTrace(Vdbe *p,FILE *trace)

{
  p->trace = trace;
  return;
}



