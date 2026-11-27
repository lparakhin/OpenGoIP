/* FUNCTION sqlite3BtreeFactory @ 00025684 */

int sqlite3BtreeFactory(sqlite3 *db,char *zFilename,int omitJournal,int nCache,Btree **ppBtree)

{
  uint flags;
  int iVar1;
  
                    /* Unresolved local var: int btree_flags@[DW_OP_reg0(EAX)]
                       Unresolved local var: int rc@[DW_OP_reg3(EBX)] */
  flags = (uint)(omitJournal != 0);
  if ((db->flags & 0x1000) != 0) {
    flags = flags | 2;
  }
  if ((zFilename == (char *)0x0) && (db->temp_store == '\x02')) {
    zFilename = ":memory:";
  }
  iVar1 = sqlite3BtreeOpen(zFilename,db,ppBtree,flags);
  if (iVar1 == 0) {
    sqlite3BtreeSetBusyHandler(*ppBtree,&db->busyHandler);
    sqlite3BtreeSetCacheSize(*ppBtree,nCache);
    return 0;
  }
  return iVar1;
}



