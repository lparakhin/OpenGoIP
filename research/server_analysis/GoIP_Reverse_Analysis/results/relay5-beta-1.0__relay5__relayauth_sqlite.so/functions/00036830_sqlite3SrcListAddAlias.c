/* FUNCTION sqlite3SrcListAddAlias @ 00036830 */

void sqlite3SrcListAddAlias(SrcList *pList,Token *pToken)

{
  short sVar1;
  char *pcVar2;
  
  if ((pList != (SrcList *)0x0) && (sVar1 = pList->nSrc, 0 < sVar1)) {
    pcVar2 = sqlite3NameFromToken(pToken);
    pList->a[sVar1 + -1].zAlias = pcVar2;
  }
  return;
}



