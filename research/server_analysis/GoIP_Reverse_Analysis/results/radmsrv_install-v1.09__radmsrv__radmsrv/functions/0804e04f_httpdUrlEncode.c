/* FUNCTION httpdUrlEncode @ 0804e04f */

char * httpdUrlEncode(char *str)

{
  char *pcVar1;
  char *pcVar2;
  
                    /* Unresolved local var: char * new@[???]
                       Unresolved local var: char * cp@[DW_OP_reg2(EDX)] */
  pcVar1 = _httpd_escape(str);
  pcVar2 = pcVar1;
  if (pcVar1 != (char *)0x0) {
    for (; *pcVar2 != '\0'; pcVar2 = pcVar2 + 1) {
      if (*pcVar2 == ' ') {
        *pcVar2 = '+';
      }
    }
  }
  return pcVar1;
}



