/* FUNCTION httpdUrlEncode @ 0804d9dc */

/* WARNING: Unknown calling convention */

char * httpdUrlEncode(char *str)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
                    /* Unresolved local var: char * new@[DW_OP_reg0(EAX)]
                       Unresolved local var: char * cp@[DW_OP_reg2(EDX)] */
  pcVar2 = _httpd_escape(str);
  pcVar3 = (char *)0x0;
  if (pcVar2 != (char *)0x0) {
    cVar1 = *pcVar2;
    pcVar3 = pcVar2;
    while (cVar1 != '\0') {
      if (*pcVar3 == ' ') {
        *pcVar3 = '+';
      }
      pcVar3 = pcVar3 + 1;
      cVar1 = *pcVar3;
    }
    pcVar3 = pcVar2;
  }
  return pcVar3;
}



