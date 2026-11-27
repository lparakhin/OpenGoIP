/* FUNCTION defragmentPage @ 0805cfcc */

/* WARNING: Unknown calling convention */

int32_t defragmentPage(MemPage *pPage)

{
  int iVar1;
  ushort uVar2;
  u8 *puVar3;
  void *p;
  int32_t iVar4;
  uint uVar5;
  u32 uVar6;
  size_t __n;
  uint uVar7;
  uint v;
  uchar *p_00;
  uchar *temp;
  uchar *data;
  int32_t nCell;
  int32_t cellOffset;
  int32_t hdr;
  int32_t i;
  
                    /* Unresolved local var: int32_t pc@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t addr@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t size@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t usableSize@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t brk@[DW_OP_reg6(ESI)] */
  p = sqlite3Malloc((uint)pPage->pBt->pageSize);
  iVar4 = 7;
  if (p != (void *)0x0) {
    puVar3 = pPage->aData;
    uVar5 = (uint)pPage->hdrOffset;
    uVar2 = pPage->cellOffset;
    uVar7 = (uint)pPage->nCell;
    v = (uint)pPage->pBt->usableSize;
    uVar6 = get2byte(puVar3 + uVar5 + 5);
    memcpy((void *)((int)p + uVar6),puVar3 + uVar6,v - uVar6);
    if (uVar7 != 0) {
      p_00 = puVar3 + uVar2;
      i = uVar7;
      do {
                    /* Unresolved local var: u8 * pAddr@[???] */
        uVar6 = get2byte(p_00);
        __n = cellSizePtr(pPage,(u8 *)((int)p + uVar6));
        v = v - __n;
        memcpy(puVar3 + v,(u8 *)((int)p + uVar6),__n);
        put2byte(p_00,v);
        p_00 = p_00 + 2;
        i = i + -1;
      } while (i != 0);
    }
    put2byte(puVar3 + uVar5 + 5,v);
    puVar3[uVar5 + 1] = '\0';
    puVar3[uVar5 + 2] = '\0';
    puVar3[uVar5 + 7] = '\0';
    iVar1 = (uint)uVar2 + uVar7 * 2;
                    /* Unresolved local var: void * __s@[DW_OP_reg2(EDX)] */
    memset(puVar3 + iVar1,0,v - iVar1);
    sqlite3FreeX(p);
    iVar4 = 0;
  }
  return iVar4;
}



