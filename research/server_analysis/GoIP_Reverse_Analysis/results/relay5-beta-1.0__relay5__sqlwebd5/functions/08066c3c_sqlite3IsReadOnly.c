/* FUNCTION sqlite3IsReadOnly @ 08066c3c */

int32_t sqlite3IsReadOnly(Parse *pParse,Table *pTab,int32_t viewOk)

{
  char *zFormat;
  char *pcVar1;
  sqlite3 *psVar2;
  
  if (((pTab->readOnly == '\0') || (psVar2 = pParse->db, (psVar2->flags & 0x800) != 0)) ||
     (pParse->nested != '\0')) {
    if ((viewOk != 0) || (psVar2 = (sqlite3 *)pTab->pSelect, psVar2 == (sqlite3 *)0x0)) {
      return 0;
    }
    pcVar1 = pTab->zName;
    zFormat = "cannot modify %s because it is a view";
  }
  else {
    pcVar1 = pTab->zName;
    zFormat = "table %s may not be modified";
  }
  sqlite3ErrorMsg(pParse,zFormat,pcVar1,psVar2);
  return 1;
}



