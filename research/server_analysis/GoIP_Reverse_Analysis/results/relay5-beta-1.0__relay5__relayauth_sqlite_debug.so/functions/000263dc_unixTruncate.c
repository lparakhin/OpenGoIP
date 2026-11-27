/* FUNCTION unixTruncate @ 000263dc */

int unixTruncate(OsFile *id,i64 nByte)

{
  int iVar1;
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
  iVar1 = ftruncate64((int)id[3].pMethod,nByte);
  return ~-(uint)(iVar1 == 0) & 0x60a;
}



