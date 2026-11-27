/* FUNCTION sqlite3Dequote @ 000271b8 */

void sqlite3Dequote(char *z)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
                    /* Unresolved local var: int quote@[DW_OP_reg1(ECX)]
                       Unresolved local var: int i@[DW_OP_reg6(ESI)]
                       Unresolved local var: int j@[DW_OP_reg3(EBX)] */
  if (z != (char *)0x0) {
    cVar1 = *z;
    if (cVar1 != '\'') {
      if (cVar1 < '(') {
        if (cVar1 != '\"') {
          return;
        }
      }
      else if (cVar1 == '[') {
        cVar1 = ']';
      }
      else if (cVar1 != '`') {
        return;
      }
    }
    cVar2 = z[1];
    iVar3 = 0;
    iVar4 = 1;
    if (cVar2 != '\0') {
      do {
        if (cVar2 == cVar1) {
          if (z[iVar4 + 1] != cVar1) {
            z[iVar3] = '\0';
            return;
          }
          z[iVar3] = cVar1;
          iVar4 = iVar4 + 1;
        }
        else {
          z[iVar3] = cVar2;
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 1;
        cVar2 = z[iVar4];
      } while (cVar2 != '\0');
    }
  }
  return;
}



