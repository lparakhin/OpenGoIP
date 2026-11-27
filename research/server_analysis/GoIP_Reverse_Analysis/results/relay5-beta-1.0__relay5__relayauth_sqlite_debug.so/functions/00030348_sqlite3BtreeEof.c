/* FUNCTION sqlite3BtreeEof @ 00030348 */

int sqlite3BtreeEof(BtCursor *pCur)

{
  return (uint)(pCur->eState != '\x01');
}



