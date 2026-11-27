/* FUNCTION r5_hash @ 08054d4f */

uint r5_hash(char *msg,int len)

{
  char cVar1;
  uint uVar2;
  
                    /* Unresolved local var: uint a@[???] */
  uVar2 = 0;
  while ((cVar1 = *msg, cVar1 != '\0' && (len = len + -1, len != -1))) {
    msg = msg + 1;
    uVar2 = (cVar1 * 0x10 + (int)(cVar1 >> 4) + uVar2) * 0xb;
  }
  return uVar2;
}



