/* FUNCTION pageDestructor @ 0002e8b4 */

/* WARNING: Unknown calling convention */

void pageDestructor(void *pData,int pageSize)

{
  MemPage *pPage;
  undefined1 *puVar1;
  
                    /* Unresolved local var: MemPage * pPage@[DW_OP_reg3(EBX)] */
  puVar1 = (undefined1 *)(pageSize + (int)pData);
  pPage = *(MemPage **)(puVar1 + 0x4c);
  if (pPage == (MemPage *)0x0) {
    *puVar1 = 0;
    return;
  }
                    /* Unresolved local var: MemPage * pParent@[???] */
  *(undefined4 *)(puVar1 + 0x4c) = 0;
  releasePage(pPage);
  *puVar1 = 0;
  return;
}



