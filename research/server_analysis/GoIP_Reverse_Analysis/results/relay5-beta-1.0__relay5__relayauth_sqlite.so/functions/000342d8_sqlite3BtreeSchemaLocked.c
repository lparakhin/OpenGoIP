/* FUNCTION sqlite3BtreeSchemaLocked @ 000342d8 */

int sqlite3BtreeSchemaLocked(Btree *p)

{
  int iVar1;
  
  iVar1 = queryTableLock(p,1,'\x01');
  return (uint)(iVar1 != 0);
}



