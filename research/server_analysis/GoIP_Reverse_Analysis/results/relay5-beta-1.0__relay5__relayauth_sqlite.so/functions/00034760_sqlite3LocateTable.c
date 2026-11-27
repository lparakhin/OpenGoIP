/* FUNCTION sqlite3LocateTable @ 00034760 */

Table * sqlite3LocateTable(Parse *pParse,char *zName,char *zDbase)

{
  int iVar1;
  char *extraout_ECX;
  Table *pTVar2;
  char *zFormat;
  
                    /* Unresolved local var: Table * p@[DW_OP_reg3(EBX)] */
  iVar1 = sqlite3ReadSchema(pParse);
  pTVar2 = (Table *)0x0;
  if ((iVar1 == 0) && (pTVar2 = sqlite3FindTable(pParse->db,zName,zDbase), pTVar2 == (Table *)0x0))
  {
    if (zDbase == (char *)0x0) {
      zFormat = "no such table: %s";
      zDbase = zName;
      zName = extraout_ECX;
    }
    else {
      zFormat = "no such table: %s.%s";
    }
    sqlite3ErrorMsg(pParse,zFormat,zDbase,zName);
    pParse->checkSchema = '\x01';
  }
  return pTVar2;
}



