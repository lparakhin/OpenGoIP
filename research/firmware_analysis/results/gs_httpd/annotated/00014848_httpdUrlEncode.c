/* 00014848 httpdUrlEncode */

void httpdUrlEncode(void)

{
  char *pcVar1;
  
  pcVar1 = (char *)_httpd_escape();
  if (pcVar1 == (char *)0x0) {
    return;
  }
  if (*pcVar1 != '\0') {
    do {
      if (*pcVar1 == ' ') {
        *pcVar1 = '+';
      }
      pcVar1 = pcVar1 + 1;
    } while (*pcVar1 != '\0');
    return;
  }
  return;
}


