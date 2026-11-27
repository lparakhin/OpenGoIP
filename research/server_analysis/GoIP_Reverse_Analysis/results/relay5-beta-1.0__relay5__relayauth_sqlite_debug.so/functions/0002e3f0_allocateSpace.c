/* FUNCTION allocateSpace @ 0002e3f0 */

int __regparm3 allocateSpace(MemPage *pPage,int nByte)

{
  byte bVar1;
  u8 *puVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  u8 *puVar6;
  uchar *p;
  uint uVar7;
  uchar *data;
  int nFrag;
  int hdr;
  int nByte_local;
  
                    /* Unresolved local var: int addr@[DW_OP_reg0(EAX)]
                       Unresolved local var: int pc@[DW_OP_reg3(EBX)]
                       Unresolved local var: int size@[DW_OP_reg6(ESI)]
                       Unresolved local var: int top@[DW_OP_reg3(EBX)]
                       Unresolved local var: int nCell@[???]
                       Unresolved local var: int cellOffset@[DW_OP_reg0(EAX)] */
  puVar2 = pPage->aData;
  nByte_local = nByte;
  if (nByte < 4) {
    nByte_local = 4;
  }
  if (((int)(uint)pPage->nFree < nByte_local) || (pPage->nOverflow != '\0')) {
    return 0;
  }
  pPage->nFree = pPage->nFree - (short)nByte_local;
  uVar7 = (uint)pPage->hdrOffset;
  bVar1 = puVar2[uVar7 + 7];
  if (bVar1 < 0x3c) {
    uVar3 = uVar7 + 1;
    while( true ) {
      p = puVar2 + uVar3;
      uVar3 = get2byte(p);
      if ((int)uVar3 < 1) break;
      puVar6 = puVar2 + uVar3;
      uVar4 = get2byte(puVar6 + 2);
      if (nByte_local <= (int)uVar4) {
        if ((int)uVar4 < nByte_local + 4) {
          *(undefined2 *)p = *(undefined2 *)puVar6;
          puVar2[uVar7 + 7] = (bVar1 + (char)uVar4) - (char)nByte_local;
          return uVar3;
        }
        put2byte(puVar6 + 2,uVar4 - nByte_local);
        return (uVar3 + uVar4) - nByte_local;
      }
    }
  }
  uVar3 = get2byte(puVar2 + uVar7 + 5);
  uVar4 = get2byte(puVar2 + uVar7 + 3);
  if ((0x3b < bVar1) || ((int)(uVar3 - nByte_local) < (int)((uint)pPage->cellOffset + uVar4 * 2))) {
    iVar5 = defragmentPage(pPage);
    if (iVar5 != 0) {
      return 0;
    }
    uVar3 = get2byte(puVar2 + uVar7 + 5);
  }
  put2byte(puVar2 + uVar7 + 5,uVar3 - nByte_local);
  return uVar3 - nByte_local;
}



