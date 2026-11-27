/* FUNCTION getsyscfg @ 08054090 */

char * getsyscfg(char *var)

{
  int iVar1;
  char *local_c;
  
                    /* Unresolved local var: int len@[???] */
  bzero(buf,0x200);
  iVar1 = snprintf(buf,0x22,"?%s",var);
  iVar1 = syscfg_p_write(buf,iVar1);
  if (iVar1 < 0) {
    local_c = getenv(var);
  }
  else {
    iVar1 = syscfg_p_read(buf,0x1ff);
    if (iVar1 < 0) {
      local_c = (char *)0x0;
    }
    else if (buf[0] == '>') {
      buf[iVar1] = '\0';
      local_c = buf + 1;
    }
    else {
      local_c = (char *)0x0;
    }
  }
  return local_c;
}



