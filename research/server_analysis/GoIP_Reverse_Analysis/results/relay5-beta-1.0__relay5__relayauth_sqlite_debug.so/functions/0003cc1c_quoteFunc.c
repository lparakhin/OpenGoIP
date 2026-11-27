/* FUNCTION quoteFunc @ 0003cc1c */

void quoteFunc(sqlite3_context *context,int argc,sqlite3_value **argv)

{
  uchar uVar1;
  int iVar2;
  void *pvVar3;
  char *z;
  uchar *puVar4;
  int iVar5;
  char *zBlob;
  
  if (0 < argc) {
    iVar2 = sqlite3_value_type(*argv);
    switch(iVar2) {
    case 1:
    case 2:
      sqlite3_result_value(context,*argv);
      return;
    case 3:
      puVar4 = sqlite3_value_text(*argv);
      uVar1 = *puVar4;
      iVar2 = 0;
      iVar5 = 0;
      while (uVar1 != '\0') {
        if (uVar1 == '\'') {
          iVar2 = iVar2 + 1;
          uVar1 = puVar4[iVar5 + 1];
        }
        else {
          uVar1 = puVar4[iVar5 + 1];
        }
        iVar5 = iVar5 + 1;
      }
      z = sqlite3Malloc(iVar5 + 3 + iVar2,1);
      if (z != (char *)0x0) {
        *z = '\'';
        iVar5 = 0;
        uVar1 = *puVar4;
        iVar2 = 1;
        while (uVar1 != '\0') {
          z[iVar2] = uVar1;
          if (puVar4[iVar5] == '\'') {
            z[iVar2 + 1] = '\'';
            iVar5 = iVar5 + 1;
            iVar2 = iVar2 + 2;
            uVar1 = puVar4[iVar5];
          }
          else {
            iVar5 = iVar5 + 1;
            uVar1 = puVar4[iVar5];
            iVar2 = iVar2 + 1;
          }
        }
        z[iVar2] = '\'';
        iVar2 = iVar2 + 1;
        z[iVar2] = '\0';
        goto LAB_0003cce1;
      }
      break;
    case 4:
                    /* Unresolved local var: char * zText@[DW_OP_reg3(EBX)]
                       Unresolved local var: int nBlob@[DW_OP_reg6(ESI)] */
      iVar2 = sqlite3_value_bytes(*argv);
      pvVar3 = sqlite3_value_blob(*argv);
      z = sqlite3Malloc(iVar2 * 2 + 4,1);
      if (z == (char *)0x0) {
        sqlite3_result_error(context,"out of memory",-1);
        return;
      }
                    /* Unresolved local var: int i@[DW_OP_reg2(EDX)] */
      for (iVar5 = 0; iVar5 < iVar2; iVar5 = iVar5 + 1) {
        z[iVar5 * 2 + 2] = "0123456789ABCDEF"[(byte)(*(char *)((int)pvVar3 + iVar5) >> 4) & 0xf];
        z[iVar5 * 2 + 3] = "0123456789ABCDEF"[(int)*(char *)((int)pvVar3 + iVar5) & 0xf];
      }
      z[iVar2 * 2 + 2] = '\'';
      z[iVar2 * 2 + 3] = '\0';
      *z = 'X';
      z[1] = '\'';
      iVar2 = -1;
LAB_0003cce1:
                    /* Unresolved local var: int i@[DW_OP_reg2(EDX)]
                       Unresolved local var: int j@[DW_OP_reg1(ECX)]
                       Unresolved local var: int n@[DW_OP_reg1(ECX)]
                       Unresolved local var: uchar * zArg@[DW_OP_reg6(ESI)]
                       Unresolved local var: char * z@[DW_OP_reg3(EBX)] */
      sqlite3_result_text(context,z,iVar2,(_func_void_void_ptr *)0xffffffff);
      sqlite3FreeX(z);
      return;
    case 5:
      sqlite3_result_text(context,"NULL",4,(_func_void_void_ptr *)0x0);
    }
  }
  return;
}



