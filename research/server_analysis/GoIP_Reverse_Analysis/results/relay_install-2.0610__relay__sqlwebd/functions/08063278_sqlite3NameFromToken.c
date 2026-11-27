/* FUNCTION sqlite3NameFromToken @ 08063278 */

char * sqlite3NameFromToken(Token *pName)

{
  char *z;
  
                    /* Unresolved local var: char * zName@[DW_OP_reg3(EBX)] */
  if (pName == (Token *)0x0) {
    z = (char *)0x0;
  }
  else {
    z = sqlite3StrNDup((char *)pName->z,pName->n);
    sqlite3Dequote(z);
  }
  return z;
}



