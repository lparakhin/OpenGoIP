/* FUNCTION checkRef @ 080620a8 */

int32_t checkRef(IntegrityCk *pCheck,int32_t iPage,char *zContext)

{
  int iVar1;
  char *zFormat;
  
  if (iPage != 0) {
    if ((pCheck->nPage < iPage) || (iPage < 0)) {
      zFormat = "invalid page number %d";
    }
    else {
      iVar1 = pCheck->anRef[iPage];
      if (iVar1 != 1) {
        pCheck->anRef[iPage] = iVar1 + 1;
        return (uint)(1 < iVar1);
      }
      zFormat = "2nd reference to page %d";
    }
    checkAppendMsg(pCheck,zContext,zFormat,iPage);
  }
  return 1;
}



