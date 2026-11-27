/* FUNCTION quoteFunc @ 0806ac04 */

void quoteFunc(sqlite3_context *context,int32_t argc,sqlite3_value **argv)

{
  uchar uVar1;
  int32_t iVar2;
  uchar *puVar3;
  void *pvVar4;
  char *z;
  int iVar5;
  int iVar6;
  int iVar7;
  sqlite3_context *context_local;
  
  if (0 < argc) {
    iVar2 = sqlite3_value_type(*argv);
    switch(iVar2) {
    case 1:
    case 2:
      sqlite3_result_value(context,*argv);
      return;
    case 3:
                    /* Unresolved local var: int32_t i@[DW_OP_reg2(EDX)]
                       Unresolved local var: int32_t j@[DW_OP_reg1(ECX)]
                       Unresolved local var: int32_t n@[DW_OP_reg1(ECX)]
                       Unresolved local var: char * zArg@[DW_OP_reg6(ESI)]
                       Unresolved local var: char * z@[DW_OP_reg3(EBX)] */
      puVar3 = sqlite3_value_text(*argv);
      iVar7 = 0;
      iVar6 = 0;
      uVar1 = *puVar3;
      while (uVar1 != '\0') {
        if (uVar1 == '\'') {
          iVar7 = iVar7 + 1;
        }
        iVar6 = iVar6 + 1;
        uVar1 = puVar3[iVar6];
      }
      z = sqlite3Malloc(iVar7 + 3 + iVar6);
      if (z != (char *)0x0) {
        *z = '\'';
        iVar6 = 0;
        uVar1 = *puVar3;
        iVar7 = 1;
        while (uVar1 != '\0') {
          z[iVar7] = uVar1;
          iVar5 = iVar7 + 1;
          if (puVar3[iVar6] == '\'') {
            z[iVar5] = '\'';
            iVar5 = iVar7 + 2;
          }
          iVar6 = iVar6 + 1;
          iVar7 = iVar5;
          uVar1 = puVar3[iVar6];
        }
        z[iVar7] = '\'';
        iVar7 = iVar7 + 1;
        z[iVar7] = '\0';
        goto LAB_0806acd6;
      }
      break;
    case 4:
                    /* Unresolved local var: char * zText@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t nBlob@[DW_OP_reg6(ESI)]
                       Unresolved local var: char * zBlob@[DW_OP_reg7(EDI)] */
      iVar2 = sqlite3_value_bytes(*argv);
      pvVar4 = sqlite3_value_blob(*argv);
      z = sqlite3Malloc(iVar2 * 2 + 4);
      if (z == (char *)0x0) {
        sqlite3_result_error(context,"out of memory",-1);
        return;
      }
                    /* Unresolved local var: int32_t i@[DW_OP_reg2(EDX)] */
      iVar7 = 0;
      if (0 < iVar2) {
        do {
          z[iVar7 * 2 + 2] = "0123456789ABCDEF"[(char)(*(byte *)(iVar7 + (int)pvVar4) >> 4)];
          z[iVar7 * 2 + 3] = "0123456789ABCDEF"[(char)(*(byte *)(iVar7 + (int)pvVar4) & 0xf)];
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar2);
      }
      z[iVar2 * 2 + 2] = '\'';
      z[iVar2 * 2 + 3] = '\0';
      *z = 'X';
      z[1] = '\'';
      iVar7 = -1;
LAB_0806acd6:
      sqlite3_result_text(context,z,iVar7,(_func_void_void_ptr *)0xffffffff);
      sqlite3FreeX(z);
      return;
    case 5:
      sqlite3_result_text(context,"NULL",4,(_func_void_void_ptr *)0x0);
    }
  }
  return;
}



