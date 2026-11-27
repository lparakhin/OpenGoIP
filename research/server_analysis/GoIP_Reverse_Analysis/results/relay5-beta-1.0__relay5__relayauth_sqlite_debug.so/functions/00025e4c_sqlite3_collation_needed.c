/* FUNCTION sqlite3_collation_needed @ 00025e4c */

int sqlite3_collation_needed
              (sqlite3 *db,void *pCollNeededArg,
              _func_void_void_ptr_sqlite3_ptr_int_char_ptr *xCollNeeded)

{
  int iVar1;
  int iVar2;
  
  iVar1 = sqlite3SafetyCheck(db);
  iVar2 = 0x15;
  if (iVar1 == 0) {
    db->xCollNeeded = xCollNeeded;
    db->xCollNeeded16 = (_func_void_void_ptr_sqlite3_ptr_int_void_ptr *)0x0;
    db->pCollNeededArg = pCollNeededArg;
    iVar2 = 0;
  }
  return iVar2;
}



