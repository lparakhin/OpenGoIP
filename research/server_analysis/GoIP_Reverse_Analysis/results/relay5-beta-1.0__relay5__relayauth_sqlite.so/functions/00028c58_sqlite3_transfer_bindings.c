/* FUNCTION sqlite3_transfer_bindings @ 00028c58 */

int sqlite3_transfer_bindings(sqlite3_stmt *pFromStmt,sqlite3_stmt *pToStmt)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
                    /* Unresolved local var: Vdbe * pFrom@[???]
                       Unresolved local var: Vdbe * pTo@[???]
                       Unresolved local var: int i@[DW_OP_reg7(EDI)]
                       Unresolved local var: int rc@[DW_OP_reg1(ECX)] */
  if (((*(int *)(pFromStmt + 0x50) == -0x420df25d) || (*(int *)(pFromStmt + 0x50) == 0x519c2973)) &&
     ((*(int *)(pToStmt + 0x50) == -0x420df25d || (*(int *)(pToStmt + 0x50) == 0x519c2973)))) {
    iVar1 = 1;
    if (*(int *)(pFromStmt + 0x40) == *(int *)(pToStmt + 0x40)) {
      iVar3 = 0;
      iVar1 = 0;
      if (0 < *(int *)(pFromStmt + 0x40)) {
        iVar2 = 0;
        do {
          iVar1 = sqlite3VdbeMemMove((Mem *)(*(int *)(pToStmt + 0x44) + iVar2),
                                     (Mem *)(*(int *)(pFromStmt + 0x44) + iVar2));
          iVar3 = iVar3 + 1;
          iVar2 = iVar2 + 0x40;
          if (iVar1 != 0) break;
        } while (iVar3 < *(int *)(pFromStmt + 0x40));
      }
    }
  }
  else {
    iVar1 = 0x15;
  }
  return iVar1;
}



