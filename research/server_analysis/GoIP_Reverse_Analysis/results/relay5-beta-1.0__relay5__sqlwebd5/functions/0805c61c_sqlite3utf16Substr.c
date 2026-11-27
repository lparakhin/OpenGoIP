/* FUNCTION sqlite3utf16Substr @ 0805c61c */

void sqlite3utf16Substr(sqlite3_context *context,int32_t argc,sqlite3_value **argv)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  int32_t iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  uchar *zStrEnd;
  int32_t z;
  
                    /* Unresolved local var: int32_t y@[DW_OP_reg6(ESI)]
                       Unresolved local var: uchar * zStr@[DW_OP_reg7(EDI)]
                       Unresolved local var: uchar * zStart@[DW_OP_reg3(EBX)]
                       Unresolved local var: uchar * zEnd@[DW_OP_reg1(ECX)]
                       Unresolved local var: int32_t i@[DW_OP_reg0(EAX)] */
  pbVar3 = sqlite3_value_text16(*argv);
  iVar4 = sqlite3_value_bytes16(*argv);
  pbVar1 = pbVar3 + iVar4;
  iVar5 = sqlite3_value_int(argv[1]);
  z = sqlite3_value_int(argv[2]);
  if (iVar5 < 1) {
    pbVar7 = pbVar1;
    if ((char)sqlite3one == '\0') {
      for (; iVar5 < 0; iVar5 = iVar5 + 1) {
        if (pbVar7 <= pbVar3) goto joined_r0x0805c7d1;
        bVar2 = pbVar7[-1];
        if ((bVar2 < 0xd8) || ((0xdf < bVar2 && ((bVar2 != 0xe0 || (*pbVar7 != 0)))))) {
          pbVar7 = pbVar7 + -2;
        }
        else {
          pbVar7 = pbVar7 + -4;
        }
      }
    }
    else {
      for (; iVar5 < 0; iVar5 = iVar5 + 1) {
        if (pbVar7 <= pbVar3) goto joined_r0x0805c7d1;
        bVar2 = *pbVar7;
        if ((bVar2 < 0xd8) || ((0xdf < bVar2 && ((bVar2 != 0xe0 || (pbVar7[-1] != 0)))))) {
          pbVar7 = pbVar7 + -2;
        }
        else {
          pbVar7 = pbVar7 + -4;
        }
      }
    }
  }
  else {
    iVar5 = iVar5 + -1;
    pbVar7 = pbVar3;
    if ((char)sqlite3one == '\0') {
      iVar6 = 0;
      if (0 < iVar5) {
        do {
          pbVar7 = pbVar3;
          if (pbVar1 <= pbVar3) break;
          bVar2 = *pbVar3;
          if ((bVar2 < 0xd8) || ((0xdf < bVar2 && ((bVar2 != 0xe0 || (pbVar3[1] != 0)))))) {
            pbVar3 = pbVar3 + 2;
          }
          else {
            pbVar3 = pbVar3 + 4;
          }
          iVar6 = iVar6 + 1;
          pbVar7 = pbVar3;
        } while (iVar6 < iVar5);
      }
    }
    else {
      iVar6 = 0;
      if (0 < iVar5) {
        do {
          if (pbVar1 <= pbVar7) break;
          bVar2 = pbVar7[1];
          if ((bVar2 < 0xd8) || ((0xdf < bVar2 && ((bVar2 != 0xe0 || (*pbVar7 != 0)))))) {
            pbVar7 = pbVar7 + 2;
          }
          else {
            pbVar7 = pbVar7 + 4;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar5);
      }
    }
  }
LAB_0805c6a8:
  pbVar3 = pbVar7;
  if ((char)sqlite3one == '\0') {
    iVar5 = 0;
    if (0 < z) {
      do {
        if (pbVar1 <= pbVar3) break;
        bVar2 = *pbVar3;
        if ((bVar2 < 0xd8) || ((0xdf < bVar2 && ((bVar2 != 0xe0 || (pbVar3[1] != 0)))))) {
          pbVar3 = pbVar3 + 2;
        }
        else {
          pbVar3 = pbVar3 + 4;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < z);
    }
  }
  else {
    iVar5 = 0;
    if (0 < z) {
      do {
        if (pbVar1 <= pbVar3) break;
        bVar2 = pbVar3[1];
        if ((bVar2 < 0xd8) || ((0xdf < bVar2 && ((bVar2 != 0xe0 || (*pbVar3 != 0)))))) {
          pbVar3 = pbVar3 + 2;
        }
        else {
          pbVar3 = pbVar3 + 4;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < z);
    }
  }
  sqlite3_result_text16(context,pbVar7,(int)pbVar3 - (int)pbVar7,(_func_void_void_ptr *)0xffffffff);
  return;
joined_r0x0805c7d1:
  for (; iVar5 < 0; iVar5 = iVar5 + 1) {
    z = z + -1;
  }
  goto LAB_0805c6a8;
}



