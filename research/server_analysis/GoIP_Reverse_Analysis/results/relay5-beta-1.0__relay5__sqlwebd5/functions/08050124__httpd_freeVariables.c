/* FUNCTION _httpd_freeVariables @ 08050124 */

void _httpd_freeVariables(httpVar *var)

{
  _httpd_var *p_Var1;
  
                    /* Unresolved local var: httpVar * curVar@[DW_OP_reg6(ESI)]
                       Unresolved local var: httpVar * lastVar@[DW_OP_reg3(EBX)] */
  if (var != (httpVar *)0x0) {
    _httpd_freeVariables(var->nextVariable);
    var->nextVariable = (_httpd_var *)0x0;
    do {
      p_Var1 = var->nextValue;
      free(var->name);
      free(var->value);
      free(var);
      var = p_Var1;
    } while (p_Var1 != (_httpd_var *)0x0);
  }
  return;
}



