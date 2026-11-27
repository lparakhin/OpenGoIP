/* FUNCTION find_optent @ 080515ba */

app_optent * find_optent(char *name)

{
  int iVar1;
  app_optent *local_8;
  
                    /* Unresolved local var: app_optent * ent@[???] */
  local_8 = app_optlist;
  while( true ) {
    if (local_8 == (app_optent *)0x0) {
      return (app_optent *)0x0;
    }
    if ((local_8->name == name) ||
       (((name != (char *)0x0 && (local_8->name != (char *)0x0)) &&
        (iVar1 = strcmp(local_8->name,name), iVar1 == 0)))) break;
    local_8 = local_8->next;
  }
  return local_8;
}



