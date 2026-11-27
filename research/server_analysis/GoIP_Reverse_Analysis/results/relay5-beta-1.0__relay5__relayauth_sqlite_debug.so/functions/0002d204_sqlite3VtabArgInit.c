/* FUNCTION sqlite3VtabArgInit @ 0002d204 */

void __regparm1 sqlite3VtabArgInit(Parse *pParse)

{
  undefined1 *puVar1;
  Parse *in_stack_00000004;
  
  addArgumentToVtab(in_stack_00000004);
  (in_stack_00000004->sArg).z = (uchar *)0x0;
  (in_stack_00000004->sArg).n = 0;
  return;
}



