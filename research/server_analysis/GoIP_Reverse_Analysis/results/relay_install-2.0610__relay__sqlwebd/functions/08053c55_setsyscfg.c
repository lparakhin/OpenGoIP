/* FUNCTION setsyscfg @ 08053c55 */

int setsyscfg(char *var,char *value)

{
  int iVar1;
  int local_c;
  
                    /* Unresolved local var: int len@[???] */
  iVar1 = snprintf(buf,0x200,"%s=%s",var,value);
  iVar1 = syscfg_p_write(buf,iVar1);
  if (iVar1 < 0) {
    local_c = setenv(var,value,1);
  }
  else {
    syscfg_p_read(buf,0x200);
    iVar1 = strncmp(buf,"!OK",3);
    if (iVar1 == 0) {
      local_c = 0;
    }
    else {
      local_c = -1;
    }
  }
  return local_c;
}



