/* FUNCTION sqlite3BtreeEof @ 0805f084 */

int32_t sqlite3BtreeEof(BtCursor *pCur)

{
  return (uint)(pCur->isValid == '\0');
}



