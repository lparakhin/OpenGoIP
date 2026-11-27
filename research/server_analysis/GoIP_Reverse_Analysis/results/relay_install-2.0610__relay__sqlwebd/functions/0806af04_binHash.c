/* FUNCTION binHash @ 0806af04 */

int32_t binHash(void *pKey,int32_t nKey)

{
  uint uVar1;
  
  uVar1 = 0;
  for (; 0 < nKey; nKey = nKey + -1) {
    uVar1 = uVar1 ^ uVar1 * 8 ^ (int)*(char *)pKey;
    pKey = (void *)((int)pKey + 1);
  }
  return uVar1 & 0x7fffffff;
}



