/* FUNCTION sqlite3BtreeEof @ 000302c8 */

int sqlite3BtreeEof(BtCursor *pCur)

{
  return (uint)(pCur->eState != '\x01');
}



