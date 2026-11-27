/* FUNCTION sqlite3ValueText @ 0805bbec */

void * sqlite3ValueText(sqlite3_value *pVal,u8 enc)

{
  ushort uVar1;
  char *pcVar2;
  
  pcVar2 = (char *)0x0;
  if (pVal != (sqlite3_value *)0x0) {
    uVar1 = pVal->flags;
    pcVar2 = (char *)0x0;
    if ((uVar1 & 1) == 0) {
      if ((uVar1 & 2) == 0) {
        if ((uVar1 & 0x10) == 0) {
          sqlite3VdbeMemStringify(pVal,(uint)enc);
        }
      }
      else {
        sqlite3VdbeChangeEncoding(pVal,(uint)enc);
      }
      pcVar2 = pVal->z;
    }
  }
  return pcVar2;
}



