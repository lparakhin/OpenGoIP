/* FUNCTION sqlite3NameFromToken @ 00034d0c */

char * sqlite3NameFromToken(Token *pName)

{
  char *z;
  
                    /* Unresolved local var: char * zName@[DW_OP_reg3(EBX)] */
  z = (char *)0x0;
  if (pName != (Token *)0x0) {
    z = sqlite3StrNDup((char *)pName->z,pName->n);
    sqlite3Dequote(z);
  }
  return z;
}



