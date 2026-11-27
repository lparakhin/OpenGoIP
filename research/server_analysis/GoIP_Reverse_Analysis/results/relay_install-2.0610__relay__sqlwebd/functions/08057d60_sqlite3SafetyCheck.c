/* FUNCTION sqlite3SafetyCheck @ 08057d60 */

int32_t sqlite3SafetyCheck(sqlite3 *db)

{
  int iVar1;
  int32_t iVar2;
  
                    /* Unresolved local var: int32_t magic@[DW_OP_reg2(EDX)] */
  iVar2 = 1;
  if ((db != (sqlite3 *)0x0) &&
     (((iVar1 = db->magic, iVar1 == -0x60c3d2cd || (iVar1 == -0x5fd65969)) ||
      (iVar2 = 1, iVar1 == -0xfc486fa)))) {
    iVar2 = 0;
  }
  return iVar2;
}



