/* FUNCTION moveToLeftmost @ 0002f854 */

int __regparm3 moveToLeftmost(BtCursor *pCur)

{
  u8 *p;
  u32 newPgno;
  int iVar1;
  
  do {
    if (pCur->pPage->leaf != '\0') {
      return 0;
    }
    p = findCell(pCur->pPage,pCur->idx);
    newPgno = get4byte(p);
    iVar1 = moveToChild(pCur,newPgno);
  } while (iVar1 == 0);
  return iVar1;
}



