/* FUNCTION sqlite3HashInit @ 0806ade0 */

void sqlite3HashInit(Hash *pNew,int32_t keyClass,int32_t copyKey)

{
  pNew->keyClass = (char)keyClass;
  pNew->copyKey = (char)copyKey;
  pNew->first = (HashElem *)0x0;
  pNew->count = 0;
  pNew->htsize = 0;
  pNew->ht = (_ht *)0x0;
  return;
}



