/* FUNCTION sqlite3StrDup @ 00027d90 */

char * sqlite3StrDup(char *z)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  
                    /* Unresolved local var: char * zNew@[DW_OP_reg7(EDI)] */
  pcVar2 = (char *)0x0;
  if (z != (char *)0x0) {
    uVar3 = 0xffffffff;
    pcVar2 = z;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar2 = sqlite3MallocRaw(~uVar3,1);
    if (pcVar2 != (char *)0x0) {
      strcpy(pcVar2,z);
    }
  }
  return pcVar2;
}



