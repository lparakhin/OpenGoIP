/* FUNCTION substrFunc @ 08069de0 */

void substrFunc(sqlite3_context *context,int32_t argc,sqlite3_value **argv)

{
  byte *pbVar1;
  int32_t iVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  byte *pbVar6;
  int iVar7;
  int32_t p2;
  
                    /* Unresolved local var: char * z@[DW_OP_reg7(EDI)]
                       Unresolved local var: char * z2@[DW_OP_reg2(EDX)]
                       Unresolved local var: int32_t i@[DW_OP_reg1(ECX)]
                       Unresolved local var: int32_t p1@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t len@[DW_OP_reg1(ECX)] */
  pbVar1 = sqlite3_value_text(*argv);
  if (pbVar1 != (byte *)0x0) {
    iVar2 = sqlite3_value_int(argv[1]);
    p2 = sqlite3_value_int(argv[2]);
    iVar3 = 0;
    bVar5 = *pbVar1;
    pbVar6 = pbVar1;
    while (bVar5 != 0) {
      if ((bVar5 & 0xc0) != 0x80) {
        iVar3 = iVar3 + 1;
      }
      pbVar6 = pbVar6 + 1;
      bVar5 = *pbVar6;
    }
    if (iVar2 < 0) {
      iVar2 = iVar2 + iVar3;
      if (iVar2 < 0) {
        p2 = p2 + iVar2;
        iVar2 = 0;
      }
    }
    else if (0 < iVar2) {
      iVar2 = iVar2 + -1;
    }
    if (iVar3 < p2 + iVar2) {
      p2 = iVar3 - iVar2;
    }
    iVar3 = 0;
    if ((iVar2 < 1) || (*pbVar1 == 0)) {
      bVar5 = *pbVar1;
LAB_08069f0e:
      if ((bVar5 != 0) && ((bVar5 & 0xc0) == 0x80)) {
        do {
          iVar3 = iVar3 + 1;
          bVar5 = pbVar1[iVar3];
          iVar2 = iVar2 + 1;
          if (bVar5 == 0) break;
        } while ((bVar5 & 0xc0) == 0x80);
      }
    }
    else {
      bVar4 = *pbVar1;
      do {
        if ((bVar4 & 0xc0) == 0x80) {
          iVar2 = iVar2 + 1;
        }
        iVar3 = iVar3 + 1;
        if (iVar2 <= iVar3) {
          bVar5 = pbVar1[iVar3];
          goto LAB_08069f0e;
        }
        bVar4 = pbVar1[iVar3];
        bVar5 = 0;
      } while (bVar4 != 0);
    }
    iVar7 = p2 + iVar2;
    if (iVar3 < iVar7) {
      while (bVar5 != 0) {
        if ((bVar5 & 0xc0) == 0x80) {
          p2 = p2 + 1;
          iVar7 = iVar2 + p2;
        }
        iVar3 = iVar3 + 1;
        if (iVar7 <= iVar3) {
          bVar5 = pbVar1[iVar3];
          goto joined_r0x08069eda;
        }
        bVar5 = pbVar1[iVar3];
      }
    }
    else {
joined_r0x08069eda:
      while ((bVar5 != 0 && ((bVar5 & 0xc0) == 0x80))) {
        iVar3 = iVar3 + 1;
        p2 = p2 + 1;
        bVar5 = pbVar1[iVar3];
      }
    }
    sqlite3_result_text(context,(char *)(pbVar1 + iVar2),0xffffffffU - (p2 >> 0x1f) & p2,
                        (_func_void_void_ptr *)0xffffffff);
  }
  return;
}



