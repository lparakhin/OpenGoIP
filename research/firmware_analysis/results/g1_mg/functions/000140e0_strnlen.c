/* 000140e0 strnlen */

size_t strnlen(char *__string,size_t __maxlen)

{
  size_t sVar1;
  
  sVar1 = 0;
  if (0 < (int)__maxlen) {
    do {
      if (__string[sVar1] == '\0') {
        return sVar1;
      }
      sVar1 = sVar1 + 1;
    } while ((int)sVar1 < (int)__maxlen);
  }
  return sVar1;
}


