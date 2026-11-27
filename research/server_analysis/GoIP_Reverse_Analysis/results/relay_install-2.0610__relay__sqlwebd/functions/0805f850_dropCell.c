/* FUNCTION dropCell @ 0805f850 */

void dropCell(MemPage *pPage,int32_t idx,int32_t sz)

{
  u8 *puVar1;
  u32 start;
  int iVar2;
  ushort uVar3;
  uchar *p;
  u8 *data;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg1(ECX)]
                       Unresolved local var: int32_t pc@[DW_OP_reg0(EAX)]
                       Unresolved local var: u8 * ptr@[DW_OP_reg6(ESI)] */
  puVar1 = pPage->aData;
  p = puVar1 + (uint)pPage->cellOffset + idx * 2;
  start = get2byte(p);
  freeSpace(pPage,start,sz);
  uVar3 = pPage->nCell;
  iVar2 = idx + 1;
  if (iVar2 < (int)(uint)uVar3) {
    do {
      *p = p[2];
      p[1] = p[3];
      uVar3 = pPage->nCell;
      iVar2 = iVar2 + 1;
      p = p + 2;
    } while (iVar2 < (int)(uint)uVar3);
  }
  pPage->nCell = uVar3 - 1;
  put2byte(puVar1 + pPage->hdrOffset + 3,(uint)(ushort)(uVar3 - 1));
  pPage->nFree = pPage->nFree + 2;
  pPage->idxShift = '\x01';
  return;
}



