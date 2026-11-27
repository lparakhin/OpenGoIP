/* FUNCTION sqlite3BtreeDataSize @ 0805e3f8 */

int32_t sqlite3BtreeDataSize(BtCursor *pCur,u32 *pSize)

{
  if (pCur->isValid == '\0') {
    *pSize = 0;
  }
  else {
    getCellInfo(pCur);
    *pSize = (pCur->info).nData;
  }
  return 0;
}



