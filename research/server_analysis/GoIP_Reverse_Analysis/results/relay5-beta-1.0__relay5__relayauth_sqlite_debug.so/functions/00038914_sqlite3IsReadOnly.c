/* FUNCTION sqlite3IsReadOnly @ 00038914 */

int sqlite3IsReadOnly(Parse *pParse,Table *pTab,int viewOk)

{
  sqlite3 *psVar1;
  char *zFormat;
  char *pcVar2;
  
  if ((((pTab->readOnly == '\0') || (psVar1 = pParse->db, (psVar1->flags & 0x800) != 0)) ||
      (pParse->nested != '\0')) &&
     ((pTab->pMod == (Module *)0x0 ||
      (psVar1 = (sqlite3 *)0x0,
      pTab->pMod->pModule->xUpdate !=
      (_func_int_sqlite3_vtab_ptr_int_sqlite3_value_ptr_ptr_sqlite_int64_ptr *)0x0)))) {
    if ((viewOk != 0) || (psVar1 = (sqlite3 *)pTab->pSelect, psVar1 == (sqlite3 *)0x0)) {
      return 0;
    }
    pcVar2 = pTab->zName;
    zFormat = "cannot modify %s because it is a view";
  }
  else {
    pcVar2 = pTab->zName;
    zFormat = "table %s may not be modified";
  }
  sqlite3ErrorMsg(pParse,zFormat,pcVar2,psVar1);
  return 1;
}



