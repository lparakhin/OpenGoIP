/* FUNCTION db_affected_rows @ 08051efa */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int db_affected_rows(void)

{
  int iVar1;
  
  iVar1 = mysql_affected_rows(&conn);
  return iVar1;
}



