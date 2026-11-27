/* FUNCTION sqlite3ValueNew @ 0002bd74 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

sqlite3_value * sqlite3ValueNew(void)

{
  sqlite3_value *psVar1;
  
                    /* Unresolved local var: Mem * p@[DW_OP_reg0(EAX)] */
  psVar1 = sqlite3Malloc(0x40,1);
  if (psVar1 != (sqlite3_value *)0x0) {
    psVar1->flags = 1;
    psVar1->type = '\x05';
  }
  return psVar1;
}



