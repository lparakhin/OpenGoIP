/* FUNCTION sqlite3CheckObjectName @ 00034ea0 */

int sqlite3CheckObjectName(Parse *pParse,char *zName)

{
  int iVar1;
  
  if (((((pParse->db->init).busy == '\0') && (pParse->nested == '\0')) &&
      ((pParse->db->flags & 0x800) == 0)) &&
     (iVar1 = sqlite3StrNICmp(zName,"sqlite_",7), iVar1 == 0)) {
    sqlite3ErrorMsg(pParse,"object name reserved for internal use: %s",zName,0);
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



