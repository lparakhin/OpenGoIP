/* FUNCTION httpdGetVariableByName @ 0804d57d */

httpVar * httpdGetVariableByName(httpd *server,char *name)

{
  int iVar1;
  httpVar *phVar2;
  
                    /* Unresolved local var: httpVar * curVar@[???] */
  phVar2 = server->variables;
  while( true ) {
    if (phVar2 == (httpVar *)0x0) {
      return (httpVar *)0x0;
    }
    iVar1 = strcmp(phVar2->name,name);
    if (iVar1 == 0) break;
    phVar2 = phVar2->nextVariable;
  }
  return phVar2;
}



