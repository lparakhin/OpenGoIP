/* FUNCTION sqlite3BtreeEof @ 0805eb98 */

int32_t sqlite3BtreeEof(BtCursor *pCur)

{
  return (uint)(pCur->isValid == '\0');
}



