/* FUNCTION getSafetyLevel @ 08084dbc */

int32_t getSafetyLevel(u8 *z)

{
  u8 uVar1;
  ushort **ppuVar2;
  int32_t iVar3;
  uint uVar4;
  uint uVar5;
  u8 *puVar6;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t n@[DW_OP_reg7(EDI)] */
  ppuVar2 = __ctype_b_loc();
  if (((*ppuVar2)[*z] & 0x800) == 0) {
    uVar4 = 0xffffffff;
    puVar6 = z;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      uVar1 = *puVar6;
      puVar6 = puVar6 + 1;
    } while (uVar1 != '\0');
    uVar5 = 0;
    do {
      if (((uint)"\x02\x02\x03\x05\x03\x04\x04"[uVar5] == ~uVar4 - 1) &&
         (iVar3 = sqlite3StrNICmp("onoffalseyestruefull" + ""[uVar5],(char *)z,~uVar4 - 1),
         iVar3 == 0)) {
        return (uint)"\x01"[uVar5];
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 7);
    iVar3 = 1;
  }
  else {
    iVar3 = __strtol_internal(z,0,10,0);
  }
  return iVar3;
}



