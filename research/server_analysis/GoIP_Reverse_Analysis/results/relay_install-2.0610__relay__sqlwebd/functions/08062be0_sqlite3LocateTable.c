/* FUNCTION sqlite3LocateTable @ 08062be0 */

Table * sqlite3LocateTable(Parse *pParse,char *zName,char *zDbase)

{
  int32_t iVar1;
  Table *pTVar2;
  char *extraout_EDX;
  char *zFormat;
  Table *p;
  
  iVar1 = sqlite3ReadSchema(pParse);
  pTVar2 = (Table *)0x0;
  if ((iVar1 == 0) && (pTVar2 = sqlite3FindTable(pParse->db,zName,zDbase), pTVar2 == (Table *)0x0))
  {
    if (zDbase == (char *)0x0) {
      zFormat = "no such table: %s";
      zDbase = zName;
      zName = extraout_EDX;
    }
    else {
      zFormat = "no such table: %s.%s";
    }
    sqlite3ErrorMsg(pParse,zFormat,zDbase,zName);
    pParse->checkSchema = '\x01';
  }
  return pTVar2;
}



