/* FUNCTION sqlite3ValueText @ 0002b9c8 */

void * sqlite3ValueText(sqlite3_value *pVal,u8 enc)

{
  ushort uVar1;
  int iVar2;
  char *pcVar3;
  u8 enc_local;
  
  pcVar3 = (char *)0x0;
  if (pVal != (sqlite3_value *)0x0) {
    uVar1 = pVal->flags;
    if ((uVar1 & 1) == 0) {
      iVar2 = (int)(uVar1 & 0x10) >> 3;
      pVal->flags = (ushort)iVar2 | uVar1;
      if (iVar2 == 0 && (uVar1 & 2) == 0) {
        sqlite3VdbeMemStringify(pVal,(uint)enc);
      }
      else {
        sqlite3VdbeChangeEncoding(pVal,enc & 0xfffffff7);
        if ((((enc & 8) != 0) && (((uint)pVal->z & 1) != 0)) &&
           (iVar2 = sqlite3VdbeMemMakeWriteable(pVal), iVar2 != 0)) {
          return (void *)0x0;
        }
        sqlite3VdbeMemNulTerminate(pVal);
      }
      pcVar3 = (char *)0x0;
      if (pVal->enc == (enc & 0xf7)) {
        pcVar3 = pVal->z;
      }
    }
  }
  return pcVar3;
}



