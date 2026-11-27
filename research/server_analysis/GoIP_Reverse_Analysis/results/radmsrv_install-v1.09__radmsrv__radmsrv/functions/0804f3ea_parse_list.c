/* FUNCTION parse_list @ 0804f3ea */

int __regparm3 parse_list(char *p,char **ep,char sep)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
                    /* Unresolved local var: int count@[???] */
  iVar3 = 0;
  pcVar2 = p;
  while ((cVar1 = *pcVar2, cVar1 != '\0' && (cVar1 != sep))) {
    iVar3 = iVar3 + 1;
    pcVar2 = pcVar2 + 1;
  }
  if (ep != (char **)0x0) {
    if (cVar1 == sep) {
      *ep = p + iVar3 + 1;
    }
    else {
      *ep = pcVar2;
    }
  }
  return iVar3;
}



