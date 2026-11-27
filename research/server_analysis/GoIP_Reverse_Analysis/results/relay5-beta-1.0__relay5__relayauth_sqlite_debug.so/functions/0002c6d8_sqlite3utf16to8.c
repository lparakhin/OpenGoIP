/* FUNCTION sqlite3utf16to8 @ 0002c6d8 */

/* WARNING: Unknown calling convention */

char * sqlite3utf16to8(void *z,int nByte)

{
  char *pcVar1;
  int iVar2;
  Mem *pMVar3;
  Mem m;
  
  pMVar3 = &m;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)&pMVar3->i = 0;
    pMVar3 = (Mem *)((int)&pMVar3->i + 4);
  }
  sqlite3VdbeMemSetStr(&m,z,nByte,~-((char)sqlite3one == '\0') + 3,(_func_void_void_ptr *)0x0);
  sqlite3VdbeChangeEncoding(&m,1);
  if (((byte)m.flags & 0x40) == 0) {
    pcVar1 = sqlite3StrDup(m.z);
    return pcVar1;
  }
  return m.z;
}



