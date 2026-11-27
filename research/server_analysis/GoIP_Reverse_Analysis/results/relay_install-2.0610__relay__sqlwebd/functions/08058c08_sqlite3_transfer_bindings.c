/* FUNCTION sqlite3_transfer_bindings @ 08058c08 */

int32_t sqlite3_transfer_bindings(sqlite3_stmt *pFromStmt,sqlite3_stmt *pToStmt)

{
  int32_t iVar1;
  int iVar2;
  int32_t i;
  
                    /* Unresolved local var: Vdbe * pFrom@[???]
                       Unresolved local var: Vdbe * pTo@[???]
                       Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)] */
  iVar1 = 0;
  if (((*(int *)(pFromStmt + 0x50) == -0x420df25d) || (*(int *)(pFromStmt + 0x50) == 0x519c2973)) &&
     ((*(int *)(pToStmt + 0x50) == -0x420df25d || (*(int *)(pToStmt + 0x50) == 0x519c2973)))) {
    if (*(int *)(pFromStmt + 0x40) == *(int *)(pToStmt + 0x40)) {
      i = 0;
      if (0 < *(int *)(pFromStmt + 0x40)) {
        iVar2 = 0;
        do {
          iVar1 = sqlite3VdbeMemMove((Mem *)(*(int *)(pToStmt + 0x44) + iVar2),
                                     (Mem *)(*(int *)(pFromStmt + 0x44) + iVar2));
          iVar2 = iVar2 + 0x40;
          i = i + 1;
          if (iVar1 != 0) {
            return iVar1;
          }
          iVar1 = 0;
        } while (i < *(int *)(pFromStmt + 0x40));
      }
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0x15;
  }
  return iVar1;
}



