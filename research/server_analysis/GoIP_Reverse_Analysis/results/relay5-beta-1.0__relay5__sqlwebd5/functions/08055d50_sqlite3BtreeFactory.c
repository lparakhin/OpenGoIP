/* FUNCTION sqlite3BtreeFactory @ 08055d50 */

int32_t sqlite3BtreeFactory(sqlite3 *db,char *zFilename,int32_t omitJournal,int32_t nCache,
                           Btree **ppBtree)

{
  uint flags;
  int32_t iVar1;
  
                    /* Unresolved local var: int32_t btree_flags@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t rc@[DW_OP_reg3(EBX)] */
  flags = (uint)(omitJournal != 0);
  if ((db->flags & 0x1000) != 0) {
    flags = flags | 2;
  }
  if ((zFilename == (char *)0x0) && (db->temp_store != '\x01')) {
    zFilename = ":memory:";
  }
  iVar1 = sqlite3BtreeOpen(zFilename,ppBtree,flags);
  if (iVar1 == 0) {
    sqlite3BtreeSetBusyHandler(*ppBtree,&db->busyHandler);
    sqlite3BtreeSetCacheSize(*ppBtree,nCache);
  }
  return iVar1;
}



