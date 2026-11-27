/* FUNCTION sqlite3SafetyCheck @ 00027910 */

int sqlite3SafetyCheck(sqlite3 *db)

{
  int iVar1;
  
                    /* Unresolved local var: int magic@[DW_OP_reg2(EDX)] */
  if ((db == (sqlite3 *)0x0) ||
     (((iVar1 = db->magic, iVar1 != -0x60c3d2cd && (iVar1 != -0x5fd65969)) && (iVar1 != -0xfc486fa))
     )) {
    return 1;
  }
  return 0;
}



