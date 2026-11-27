/* FUNCTION sqlite3CheckObjectName @ 080638c4 */

int32_t sqlite3CheckObjectName(Parse *pParse,char *zName)

{
  int32_t iVar1;
  
  if (((((pParse->db->init).busy == '\0') && (pParse->nested == '\0')) &&
      ((pParse->db->flags & 0x800) == 0)) &&
     (iVar1 = sqlite3StrNICmp(zName,"sqlite_",7), iVar1 == 0)) {
    sqlite3ErrorMsg(pParse,"object name reserved for internal use: %s",zName,0);
    return 1;
  }
  return 0;
}



