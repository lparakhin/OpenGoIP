/* FUNCTION sqlite3_collation_needed16 @ 00025e10 */

int sqlite3_collation_needed16
              (sqlite3 *db,void *pCollNeededArg,
              _func_void_void_ptr_sqlite3_ptr_int_void_ptr *xCollNeeded16)

{
  int iVar1;
  int iVar2;
  
  iVar1 = sqlite3SafetyCheck(db);
  iVar2 = 0x15;
  if (iVar1 == 0) {
    db->xCollNeeded16 = xCollNeeded16;
    db->xCollNeeded = (_func_void_void_ptr_sqlite3_ptr_int_char_ptr *)0x0;
    db->pCollNeededArg = pCollNeededArg;
    iVar2 = 0;
  }
  return iVar2;
}



