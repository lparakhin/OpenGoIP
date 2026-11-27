/* FUNCTION scanCidr @ 0804f7d8 */

int scanCidr(char *val,u_int *result,u_int *length)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  u_int res2;
  u_int res1;
  
                    /* Unresolved local var: u_int res@[DW_OP_reg2(EDX)]
                       Unresolved local var: u_int res3@[DW_OP_reg7(EDI)]
                       Unresolved local var: u_int res4@[DW_OP_reg6(ESI)]
                       Unresolved local var: u_int res5@[DW_OP_reg1(ECX)]
                       Unresolved local var: char * cp@[DW_OP_reg3(EBX)] */
  uVar1 = __strtol_internal(val,0,10,0);
  pcVar2 = strchr(val,0x2e);
  iVar3 = -1;
  if (pcVar2 != (char *)0x0) {
    uVar4 = __strtol_internal(pcVar2 + 1,0,10,0);
    pcVar2 = strchr(pcVar2 + 1,0x2e);
    iVar3 = -1;
    if (pcVar2 != (char *)0x0) {
      uVar5 = __strtol_internal(pcVar2 + 1,0,10,0);
      pcVar2 = strchr(pcVar2 + 1,0x2e);
      iVar3 = -1;
      if (pcVar2 != (char *)0x0) {
        uVar6 = __strtol_internal(pcVar2 + 1,0,10,0);
        pcVar2 = strchr(pcVar2 + 1,0x2f);
        uVar7 = 0x20;
        if (pcVar2 != (char *)0x0) {
          uVar7 = __strtol_internal(pcVar2 + 1,0,10,0);
        }
        if ((((uVar1 < 0x100) && (uVar4 < 0x100)) && (uVar5 < 0x100)) &&
           ((uVar6 < 0x100 && (uVar7 < 0x21)))) {
          *result = uVar1 * 0x1000000 + uVar4 * 0x10000 + uVar5 * 0x100 + uVar6;
          *length = uVar7;
          iVar3 = 0;
        }
        else {
          iVar3 = -1;
        }
      }
    }
  }
  return iVar3;
}



