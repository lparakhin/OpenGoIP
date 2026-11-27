/* FUNCTION getTempStore @ 08084e60 */

int32_t getTempStore(char *z)

{
  int32_t iVar1;
  int iVar2;
  
  if ((byte)(*z - 0x30U) < 3) {
    iVar2 = *z + -0x30;
  }
  else {
    iVar1 = sqlite3StrICmp(z,"file");
    iVar2 = 1;
    if (iVar1 != 0) {
      iVar1 = sqlite3StrICmp(z,"memory");
      iVar2 = (uint)(iVar1 == 0) << 1;
    }
  }
  return iVar2;
}



