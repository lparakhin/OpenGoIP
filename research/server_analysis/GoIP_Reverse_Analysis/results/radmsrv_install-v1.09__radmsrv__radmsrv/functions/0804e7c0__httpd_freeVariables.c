/* FUNCTION _httpd_freeVariables @ 0804e7c0 */

void _httpd_freeVariables(httpVar *var)

{
  _httpd_var *p_Var1;
  
                    /* Unresolved local var: httpVar * curVar@[???]
                       Unresolved local var: httpVar * lastVar@[???] */
  if (var != (httpVar *)0x0) {
    _httpd_freeVariables(var->nextVariable);
    var->nextVariable = (_httpd_var *)0x0;
    while( true ) {
      p_Var1 = var->nextValue;
      free(var->name);
      free(var->value);
      free(var);
      if (p_Var1 == (_httpd_var *)0x0) break;
      var = p_Var1;
    }
  }
  return;
}



