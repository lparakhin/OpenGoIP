/* FUNCTION httpdDumpVariables @ 0804cca2 */

void httpdDumpVariables(httpd *server)

{
  _httpd_var *p_Var1;
  httpVar *phVar2;
  
                    /* Unresolved local var: httpVar * curVar@[???]
                       Unresolved local var: httpVar * curVal@[???] */
  for (phVar2 = server->variables; phVar2 != (httpVar *)0x0; phVar2 = phVar2->nextVariable) {
    printf("Variable \'%s\'\n",phVar2->name);
    p_Var1 = phVar2;
    do {
      printf("\t= \'%s\'\n",p_Var1->value);
      p_Var1 = p_Var1->nextValue;
    } while (p_Var1 != (_httpd_var *)0x0);
  }
  return;
}



