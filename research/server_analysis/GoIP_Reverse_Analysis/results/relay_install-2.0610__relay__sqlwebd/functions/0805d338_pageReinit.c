/* FUNCTION pageReinit @ 0805d338 */

/* WARNING: Unknown calling convention */

void pageReinit(void *pData,int32_t pageSize)

{
  MemPage *pPage;
  
                    /* Unresolved local var: MemPage * pPage@[DW_OP_reg2(EDX)] */
  pPage = (MemPage *)(pageSize + (int)pData);
  if (pPage->isInit == '\0') {
    return;
  }
  pPage->isInit = '\0';
  initPage(pPage,pPage->pParent);
  return;
}



