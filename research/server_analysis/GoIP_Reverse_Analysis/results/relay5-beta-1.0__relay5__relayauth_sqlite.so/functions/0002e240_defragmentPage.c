/* FUNCTION defragmentPage @ 0002e240 */

int __regparm3 defragmentPage(MemPage *pPage)

{
  ushort uVar1;
  u8 *puVar2;
  void *p;
  int iVar3;
  uint uVar4;
  u32 uVar5;
  size_t __n;
  uint uVar6;
  uint v;
  uchar *p_00;
  uchar *temp;
  uchar *data;
  int nCell;
  int cellOffset;
  int hdr;
  int i;
  MemPage *pPage_local;
  
                    /* Unresolved local var: int pc@[???]
                       Unresolved local var: int addr@[DW_OP_reg0(EAX)]
                       Unresolved local var: int size@[DW_OP_reg0(EAX)]
                       Unresolved local var: int usableSize@[DW_OP_reg3(EBX)]
                       Unresolved local var: int brk@[DW_OP_reg6(ESI)] */
  p = sqlite3Malloc((uint)pPage->pBt->pageSize,1);
  iVar3 = 7;
  if (p != (void *)0x0) {
    puVar2 = pPage->aData;
    uVar4 = (uint)pPage->hdrOffset;
    uVar1 = pPage->cellOffset;
    uVar6 = (uint)pPage->nCell;
    v = (uint)pPage->pBt->usableSize;
    uVar5 = get2byte(puVar2 + uVar4 + 5);
    memcpy((void *)((int)p + uVar5),puVar2 + uVar5,v - uVar5);
    if (uVar6 != 0) {
      p_00 = puVar2 + uVar1;
      i = uVar6;
      do {
                    /* Unresolved local var: u8 * pAddr@[???] */
        uVar5 = get2byte(p_00);
        __n = cellSizePtr(pPage,(u8 *)((int)p + uVar5));
        v = v - __n;
        memcpy(puVar2 + v,(u8 *)((int)p + uVar5),__n);
        put2byte(p_00,v);
        p_00 = p_00 + 2;
        i = i + -1;
      } while (i != 0);
    }
    put2byte(puVar2 + uVar4 + 5,v);
    puVar2[uVar4 + 1] = '\0';
    puVar2[uVar4 + 2] = '\0';
    puVar2[uVar4 + 7] = '\0';
    iVar3 = (uint)uVar1 + uVar6 * 2;
    memset(puVar2 + iVar3,0,v - iVar3);
    sqlite3FreeX(p);
    iVar3 = 0;
  }
  return iVar3;
}



