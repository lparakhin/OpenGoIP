/* FUNCTION pageReinit @ 0002e8e4 */

/* WARNING: Unknown calling convention */

void pageReinit(void *pData,int pageSize)

{
  MemPage *pPage;
  
                    /* Unresolved local var: MemPage * pPage@[DW_OP_reg0(EAX)] */
  pPage = (MemPage *)(pageSize + (int)pData);
  if (pPage->isInit == '\0') {
    return;
  }
  pPage->isInit = '\0';
  initPage(pPage,pPage->pParent);
  return;
}



