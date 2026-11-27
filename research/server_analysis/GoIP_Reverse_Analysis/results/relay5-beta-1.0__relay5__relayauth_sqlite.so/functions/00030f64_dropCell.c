/* FUNCTION dropCell @ 00030f64 */

void __regparm2 dropCell(MemPage *pPage,int idx,int sz)

{
  u8 *puVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  ushort uVar5;
  uint uVar6;
  uchar *puVar7;
  uchar *local_34;
  int hdr;
  u32 local_24;
  u8 *ptr;
  u8 *data;
  int idx_local;
  MemPage *pPage_local;
  
                    /* Unresolved local var: int i@[DW_OP_reg1(ECX)]
                       Unresolved local var: int pc@[???] */
  puVar1 = pPage->aData;
  ptr = puVar1 + (uint)pPage->cellOffset + idx * 2;
  uVar2 = get2byte(ptr);
                    /* Unresolved local var: int addr@[DW_OP_reg0(EAX)]
                       Unresolved local var: int pbegin@[DW_OP_reg6(ESI)]
                       Unresolved local var: uchar * data@[???] */
  local_24 = sz;
  if (sz < 4) {
    local_24 = 4;
  }
  uVar6 = (uint)pPage->hdrOffset;
  uVar3 = uVar6 + 1;
  do {
    puVar7 = puVar1 + uVar3;
    uVar3 = get2byte(puVar7);
    if ((int)uVar2 <= (int)uVar3) break;
  } while (0 < (int)uVar3);
  put2byte(puVar7,uVar2);
  put2byte(puVar1 + uVar2,uVar3);
  put2byte(puVar1 + uVar2 + 2,local_24);
  pPage->nFree = pPage->nFree + (short)local_24;
  uVar2 = pPage->hdrOffset + 1;
  do {
    local_34 = puVar1 + uVar2;
    uVar2 = get2byte(local_34);
    while( true ) {
      if ((int)uVar2 < 1) {
        if ((puVar1[uVar6 + 1] == puVar1[uVar6 + 5]) && (puVar1[uVar6 + 2] == puVar1[uVar6 + 6])) {
                    /* Unresolved local var: int top@[???] */
          uVar2 = get2byte(puVar1 + uVar6 + 1);
          *(undefined2 *)(puVar1 + uVar6 + 1) = *(undefined2 *)(puVar1 + uVar2);
          uVar3 = get2byte(puVar1 + uVar6 + 5);
          uVar2 = get2byte(puVar1 + uVar2 + 2);
          put2byte(puVar1 + uVar6 + 5,uVar2 + uVar3);
        }
        while( true ) {
          idx = idx + 1;
          if ((int)(uint)pPage->nCell <= idx) break;
          *ptr = ptr[2];
          ptr[1] = ptr[3];
          ptr = ptr + 2;
        }
        uVar5 = pPage->nCell - 1;
        pPage->nCell = uVar5;
        put2byte(puVar1 + pPage->hdrOffset + 3,(uint)uVar5);
        pPage->nFree = pPage->nFree + 2;
        pPage->idxShift = '\x01';
        return;
      }
                    /* Unresolved local var: int pnext@[???]
                       Unresolved local var: int psize@[???] */
      puVar7 = puVar1 + uVar2;
      uVar3 = get2byte(puVar7);
      uVar4 = get2byte(puVar7 + 2);
      if (((int)(uVar2 + uVar4 + 3) < (int)uVar3) || ((int)uVar3 < 1)) break;
                    /* Unresolved local var: int frag@[DW_OP_reg2(EDX)] */
      puVar1[pPage->hdrOffset + 7] =
           puVar1[pPage->hdrOffset + 7] - ((char)uVar3 - (char)(uVar2 + uVar4));
      uVar4 = get2byte(puVar1 + uVar3);
      put2byte(puVar7,uVar4);
      uVar4 = get2byte(puVar1 + uVar3 + 2);
      put2byte(puVar7 + 2,(uVar4 + uVar3) - uVar2);
      uVar2 = get2byte(local_34);
    }
  } while( true );
}



