/* FUNCTION setToken @ 00045018 */

void __regparm3 setToken(Token *p,char *z)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  p->z = (uchar *)z;
  iVar2 = 0;
  if (z != (char *)0x0) {
    uVar3 = 0xffffffff;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *z;
      z = z + 1;
    } while (cVar1 != '\0');
    iVar2 = ~uVar3 - 1;
  }
  p->n = iVar2;
  p->dyn = 0;
  return;
}



