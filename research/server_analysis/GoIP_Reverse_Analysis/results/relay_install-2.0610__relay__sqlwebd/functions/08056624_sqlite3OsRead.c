/* FUNCTION sqlite3OsRead @ 08056624 */

int32_t sqlite3OsRead(OsFile *id,void *pBuf,int32_t amt)

{
  ssize_t sVar1;
  
                    /* Unresolved local var: int32_t got@[DW_OP_reg0(EAX)] */
  sVar1 = read(id->h,pBuf,amt);
  return ((sVar1 != amt) - 1 & 0xfffffff6) + 10;
}



