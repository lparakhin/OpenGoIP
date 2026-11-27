/* FUNCTION sqlite3HashInit @ 0003d428 */

void sqlite3HashInit(Hash *pNew,int keyClass,int copyKey)

{
  pNew->keyClass = (char)keyClass;
  pNew->copyKey = (char)copyKey;
  pNew->first = (HashElem *)0x0;
  pNew->count = 0;
  pNew->htsize = 0;
  pNew->ht = (_ht *)0x0;
  pNew->xMalloc = sqlite3MallocX;
  pNew->xFree = sqlite3FreeX;
  return;
}



