/* FUNCTION allocateSpace @ 0805cc20 */

/* WARNING: Unknown calling convention */

int32_t allocateSpace(MemPage *pPage,int32_t nByte)

{
  byte bVar1;
  u8 *puVar2;
  uchar *p;
  u32 uVar3;
  int32_t iVar4;
  u32 uVar5;
  uint uVar6;
  u8 *puVar7;
  uchar *data;
  int32_t nFrag;
  int32_t hdr;
  
                    /* Unresolved local var: int32_t addr@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t pc@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t size@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t top@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t nCell@[DW_OP_reg2(EDX)]
                       Unresolved local var: int32_t cellOffset@[DW_OP_reg0(EAX)] */
  puVar2 = pPage->aData;
  if (nByte < 4) {
    nByte = 4;
  }
  if (((int)(uint)pPage->nFree < nByte) || (pPage->nOverflow != '\0')) {
    uVar5 = 0;
  }
  else {
    pPage->nFree = pPage->nFree - (short)nByte;
    uVar6 = (uint)pPage->hdrOffset;
    bVar1 = puVar2[uVar6 + 7];
    if (bVar1 < 0x3c) {
      uVar5 = uVar6 + 1;
      do {
        p = puVar2 + uVar5;
        uVar5 = get2byte(p);
        if ((int)uVar5 < 1) goto LAB_0805cd0e;
        puVar7 = puVar2 + uVar5;
        uVar3 = get2byte(puVar7 + 2);
      } while ((int)uVar3 < nByte);
      if (nByte + 4 <= (int)uVar3) {
        put2byte(puVar7 + 2,uVar3 - nByte);
        return (uVar3 + uVar5) - nByte;
      }
      *(undefined2 *)p = *(undefined2 *)puVar7;
      puVar2[uVar6 + 7] = (bVar1 + (char)uVar3) - (char)nByte;
    }
    else {
LAB_0805cd0e:
      uVar5 = get2byte(puVar2 + uVar6 + 5);
      uVar3 = get2byte(puVar2 + uVar6 + 3);
      if ((0x3b < bVar1) || ((int)(uVar5 - nByte) < (int)((uint)pPage->cellOffset + uVar3 * 2))) {
        iVar4 = defragmentPage(pPage);
        if (iVar4 != 0) {
          return 0;
        }
        uVar5 = get2byte(puVar2 + uVar6 + 5);
      }
      uVar5 = uVar5 - nByte;
      put2byte(puVar2 + uVar6 + 5,uVar5);
    }
  }
  return uVar5;
}



