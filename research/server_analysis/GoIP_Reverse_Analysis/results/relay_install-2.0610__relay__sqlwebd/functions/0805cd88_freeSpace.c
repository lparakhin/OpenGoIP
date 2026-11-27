/* FUNCTION freeSpace @ 0805cd88 */

void freeSpace(MemPage *pPage,int32_t start,int32_t size)

{
  u8 *puVar1;
  uint uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 uVar5;
  uchar *puVar6;
  uchar *local_30;
  uchar *data;
  int32_t hdr;
  int32_t size_local;
  MemPage *pPage_local;
  
                    /* Unresolved local var: int32_t addr@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t pbegin@[DW_OP_reg6(ESI)] */
  puVar1 = pPage->aData;
  size_local = size;
  if (size < 4) {
    size_local = 4;
  }
  uVar2 = (uint)pPage->hdrOffset;
  uVar3 = uVar2 + 1;
  do {
    puVar6 = puVar1 + uVar3;
    uVar3 = get2byte(puVar6);
    if (start <= (int)uVar3) break;
  } while (0 < (int)uVar3);
  put2byte(puVar6,start);
  put2byte(puVar1 + start,uVar3);
  put2byte(puVar1 + start + 2,size_local);
  pPage->nFree = pPage->nFree + (short)size_local;
  local_30 = puVar1 + pPage->hdrOffset + 1;
  while (uVar3 = get2byte(local_30), 0 < (int)uVar3) {
                    /* Unresolved local var: int32_t pnext@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t psize@[DW_OP_reg0(EAX)] */
    puVar6 = puVar1 + uVar3;
    uVar4 = get2byte(puVar6);
    uVar5 = get2byte(puVar6 + 2);
    if (((int)(uVar5 + uVar3 + 3) < (int)uVar4) || ((int)uVar4 < 1)) {
      local_30 = puVar1 + uVar3;
    }
    else {
                    /* Unresolved local var: int32_t frag@[DW_OP_reg2(EDX)] */
      puVar1[pPage->hdrOffset + 7] =
           puVar1[pPage->hdrOffset + 7] - ((char)uVar4 - (char)(uVar5 + uVar3));
      uVar5 = get2byte(puVar1 + uVar4);
      put2byte(puVar6,uVar5);
      uVar5 = get2byte(puVar1 + uVar4 + 2);
      put2byte(puVar6 + 2,(uVar5 + uVar4) - uVar3);
    }
  }
  if ((puVar1[uVar2 + 1] == puVar1[uVar2 + 5]) && (puVar1[uVar2 + 2] == puVar1[uVar2 + 6])) {
                    /* Unresolved local var: int32_t top@[DW_OP_reg7(EDI)] */
    uVar3 = get2byte(puVar1 + uVar2 + 1);
    *(undefined2 *)(puVar1 + uVar2 + 1) = *(undefined2 *)(puVar1 + uVar3);
    uVar4 = get2byte(puVar1 + uVar2 + 5);
    uVar3 = get2byte(puVar1 + uVar3 + 2);
    put2byte(puVar1 + uVar2 + 5,uVar3 + uVar4);
    return;
  }
  return;
}



