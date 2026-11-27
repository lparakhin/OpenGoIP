/* FUNCTION setToken @ 080729d0 */

void setToken(Token *p,char *z)

{
  char cVar1;
  uint uVar2;
  
  p->z = (uchar *)z;
  uVar2 = 0xffffffff;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *z;
    z = z + 1;
  } while (cVar1 != '\0');
  p->n = ~uVar2 * 2 - 2 >> 1;
  p->dyn = 0;
  return;
}



