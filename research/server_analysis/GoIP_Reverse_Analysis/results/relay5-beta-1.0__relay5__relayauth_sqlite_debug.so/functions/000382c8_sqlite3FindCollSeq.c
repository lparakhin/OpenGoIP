/* FUNCTION sqlite3FindCollSeq @ 000382c8 */

CollSeq * sqlite3FindCollSeq(sqlite3 *db,u8 enc,char *zName,int nName,int create)

{
  CollSeq *__dest;
  char cVar1;
  CollSeq *data;
  void *p;
  uint uVar2;
  char *pcVar3;
  u8 enc_local;
  
                    /* Unresolved local var: CollSeq * pColl@[DW_OP_reg2(EDX)] */
  if (zName == (char *)0x0) {
    data = db->pDfltColl;
  }
  else {
                    /* Unresolved local var: CollSeq * pColl@[DW_OP_reg7(EDI)] */
    if (nName < 0) {
      uVar2 = 0xffffffff;
      pcVar3 = zName;
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      nName = ~uVar2 - 1;
    }
    data = sqlite3HashFind(&db->aCollSeq,zName,nName);
    if (((data == (CollSeq *)0x0) && (create != 0)) &&
       (data = sqlite3Malloc(nName + 0x31,1), data != (CollSeq *)0x0)) {
                    /* Unresolved local var: CollSeq * pDel@[DW_OP_reg0(EAX)] */
      __dest = data + 3;
      data->zName = (char *)__dest;
      data->enc = '\x01';
      data[1].zName = (char *)__dest;
      data[1].enc = '\x02';
      data[2].zName = (char *)__dest;
      data[2].enc = '\x03';
      memcpy(__dest,zName,nName);
      data->zName[nName] = '\0';
      p = sqlite3HashInsert(&db->aCollSeq,data->zName,nName,data);
      if (p != (void *)0x0) {
        sqlite3FreeX(p);
        data = (CollSeq *)0x0;
      }
    }
  }
  if (data != (CollSeq *)0x0) {
    data = data + (enc - 1);
  }
  return data;
}



