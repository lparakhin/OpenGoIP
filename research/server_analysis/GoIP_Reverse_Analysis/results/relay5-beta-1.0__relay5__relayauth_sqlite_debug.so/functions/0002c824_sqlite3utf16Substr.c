/* FUNCTION sqlite3utf16Substr @ 0002c824 */

void sqlite3utf16Substr(sqlite3_context *context,int argc,sqlite3_value **argv)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  byte *z_00;
  int iVar5;
  uchar *zStr;
  int z;
  
                    /* Unresolved local var: int y@[DW_OP_reg6(ESI)]
                       Unresolved local var: uchar * zStrEnd@[DW_OP_reg7(EDI)]
                       Unresolved local var: uchar * zStart@[DW_OP_reg0(EAX)]
                       Unresolved local var: uchar * zEnd@[DW_OP_reg1(ECX)]
                       Unresolved local var: int i@[DW_OP_reg3(EBX)] */
  pbVar3 = sqlite3_value_text16(*argv);
  iVar4 = sqlite3_value_bytes16(*argv);
  pbVar1 = pbVar3 + iVar4;
  iVar4 = sqlite3_value_int(argv[1]);
  z = sqlite3_value_int(argv[2]);
  if (iVar4 < 1) {
    z_00 = pbVar1;
    if ((char)sqlite3one == '\0') {
      for (; iVar4 < 0; iVar4 = iVar4 + 1) {
        if (z_00 <= pbVar3) goto joined_r0x0002ca21;
        bVar2 = z_00[-1];
        if ((bVar2 < 0xd8) || ((0xdf < bVar2 && ((bVar2 != 0xe0 || (*z_00 != 0)))))) {
          z_00 = z_00 + -2;
        }
        else {
          z_00 = z_00 + -4;
        }
      }
    }
    else {
      for (; iVar4 < 0; iVar4 = iVar4 + 1) {
        if (z_00 <= pbVar3) goto joined_r0x0002ca21;
        bVar2 = *z_00;
        if ((bVar2 < 0xd8) || ((0xdf < bVar2 && ((bVar2 != 0xe0 || (z_00[-1] != 0)))))) {
          z_00 = z_00 + -2;
        }
        else {
          z_00 = z_00 + -4;
        }
      }
    }
  }
  else {
    iVar4 = iVar4 + -1;
    if ((char)sqlite3one == '\0') {
      iVar5 = 0;
      z_00 = pbVar3;
      if (0 < iVar4) {
        do {
          z_00 = pbVar3;
          if (pbVar1 <= pbVar3) break;
          bVar2 = *pbVar3;
          if ((bVar2 < 0xd8) || ((0xdf < bVar2 && ((bVar2 != 0xe0 || (pbVar3[1] != 0)))))) {
            pbVar3 = pbVar3 + 2;
          }
          else {
            pbVar3 = pbVar3 + 4;
          }
          iVar5 = iVar5 + 1;
          z_00 = pbVar3;
        } while (iVar5 < iVar4);
      }
    }
    else {
      iVar5 = 0;
      while ((z_00 = pbVar3, iVar5 < iVar4 && (pbVar3 < pbVar1))) {
        bVar2 = pbVar3[1];
        if ((bVar2 < 0xd8) || ((0xdf < bVar2 && ((bVar2 != 0xe0 || (*pbVar3 != 0)))))) {
          pbVar3 = pbVar3 + 2;
          iVar5 = iVar5 + 1;
        }
        else {
          pbVar3 = pbVar3 + 4;
          iVar5 = iVar5 + 1;
        }
      }
    }
  }
LAB_0002c8b0:
  pbVar3 = z_00;
  if ((char)sqlite3one == '\0') {
    iVar4 = 0;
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
        iVar4 = iVar4 + 1;
      } while (iVar4 < z);
    }
  }
  else {
    iVar4 = 0;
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
        iVar4 = iVar4 + 1;
      } while (iVar4 < z);
    }
  }
  sqlite3_result_text16(context,z_00,(int)pbVar3 - (int)z_00,(_func_void_void_ptr *)0xffffffff);
  return;
joined_r0x0002ca21:
  for (; iVar4 < 0; iVar4 = iVar4 + 1) {
    z = z + -1;
  }
  goto LAB_0002c8b0;
}



