/* FUNCTION addArgumentToVtab @ 0002d010 */

void __regparm3 addArgumentToVtab(Parse *pParse)

{
  uchar *z;
  char *zArg;
  
  z = (pParse->sArg).z;
  if ((z == (uchar *)0x0) || (pParse->pNewTable == (Table *)0x0)) {
    return;
  }
                    /* Unresolved local var: char * z@[???]
                       Unresolved local var: int n@[???] */
  zArg = sqlite3StrNDup((char *)z,(pParse->sArg).n);
  addModuleArgument(pParse->pNewTable,zArg);
  return;
}



