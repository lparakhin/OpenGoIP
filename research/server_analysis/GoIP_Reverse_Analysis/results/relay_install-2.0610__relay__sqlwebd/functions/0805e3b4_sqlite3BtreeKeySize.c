/* FUNCTION sqlite3BtreeKeySize @ 0805e3b4 */

int32_t sqlite3BtreeKeySize(BtCursor *pCur,i64 *pSize)

{
  i64 iVar1;
  
  if (pCur->isValid == '\0') {
    *(undefined4 *)pSize = 0;
    *(undefined4 *)((int)pSize + 4) = 0;
  }
  else {
    getCellInfo(pCur);
    iVar1 = (pCur->info).nKey;
    *(undefined4 *)((int)pSize + 4) = *(undefined4 *)((int)&(pCur->info).nKey + 4);
    *(int *)pSize = (int)iVar1;
  }
  return 0;
}



