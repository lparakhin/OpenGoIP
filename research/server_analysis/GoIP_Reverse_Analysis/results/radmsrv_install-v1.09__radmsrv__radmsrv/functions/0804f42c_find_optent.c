/* FUNCTION find_optent @ 0804f42c */

app_optent * __regparm3 find_optent(char *name)

{
  char *__s1;
  int iVar1;
  app_optent *paVar2;
  
  paVar2 = app_optlist;
                    /* Unresolved local var: app_optent * ent@[???] */
  while( true ) {
    if ((paVar2 == (app_optent *)0x0) || (__s1 = paVar2->name, __s1 == name)) {
      return paVar2;
    }
    if ((name != (char *)0x0) && ((__s1 != (char *)0x0 && (iVar1 = strcmp(__s1,name), iVar1 == 0))))
    break;
    paVar2 = paVar2->next;
  }
  return paVar2;
}



