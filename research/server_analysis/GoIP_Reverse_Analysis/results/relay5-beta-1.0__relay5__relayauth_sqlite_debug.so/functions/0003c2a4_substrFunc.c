/* FUNCTION substrFunc @ 0003c2a4 */

void substrFunc(sqlite3_context *context,int argc,sqlite3_value **argv)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  byte *pbVar6;
  int iVar7;
  int p2;
  
                    /* Unresolved local var: uchar * z@[DW_OP_reg7(EDI)]
                       Unresolved local var: uchar * z2@[DW_OP_reg2(EDX)]
                       Unresolved local var: int i@[DW_OP_reg1(ECX)]
                       Unresolved local var: int p1@[DW_OP_reg6(ESI)]
                       Unresolved local var: int len@[DW_OP_reg1(ECX)] */
  pbVar1 = sqlite3_value_text(*argv);
  if (pbVar1 == (byte *)0x0) {
    return;
  }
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
  if (iVar3 < iVar2 + p2) {
    p2 = iVar3 - iVar2;
  }
  iVar3 = 0;
  if ((iVar2 < 1) || (*pbVar1 == 0)) {
    bVar5 = *pbVar1;
    goto LAB_0003c390;
  }
  bVar4 = *pbVar1;
  do {
    if ((bVar4 & 0xc0) == 0x80) {
      iVar2 = iVar2 + 1;
    }
    iVar3 = iVar3 + 1;
    if (iVar2 <= iVar3) goto LAB_0003c3a2;
    bVar4 = pbVar1[iVar3];
    bVar5 = 0;
  } while (bVar4 != 0);
LAB_0003c344:
  iVar7 = iVar2 + p2;
  if (iVar3 < iVar7) {
    while (bVar5 != 0) {
      if ((bVar5 & 0xc0) == 0x80) {
        p2 = p2 + 1;
        iVar7 = p2 + iVar2;
      }
      iVar3 = iVar3 + 1;
      if (iVar7 <= iVar3) {
        bVar5 = pbVar1[iVar3];
        goto LAB_0003c3b6;
      }
      bVar5 = pbVar1[iVar3];
    }
  }
  else {
LAB_0003c3b6:
    if (bVar5 != 0) {
      do {
        if ((bVar5 & 0xc0) != 0x80) break;
        iVar3 = iVar3 + 1;
        p2 = p2 + 1;
        bVar5 = pbVar1[iVar3];
      } while (bVar5 != 0);
    }
  }
  if (p2 < 0) {
    p2 = 0;
  }
  sqlite3_result_text(context,(char *)(pbVar1 + iVar2),p2,(_func_void_void_ptr *)0xffffffff);
  return;
LAB_0003c3a2:
  while( true ) {
    bVar5 = pbVar1[iVar3];
LAB_0003c390:
    if ((bVar5 == 0) || ((bVar5 & 0xc0) != 0x80)) break;
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 1;
  }
  goto LAB_0003c344;
}



