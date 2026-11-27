/* FUNCTION getsyscfg @ 08053ddc */

char * getsyscfg(char *var)

{
  int iVar1;
  char *pcVar2;
  
                    /* Unresolved local var: int len@[???] */
  memset(buf,0,0x200);
  iVar1 = snprintf(buf,0x22,"?%s",var);
  iVar1 = syscfg_p_write(buf,iVar1);
  if (iVar1 < 0) {
    pcVar2 = getenv(var);
    return pcVar2;
  }
  iVar1 = syscfg_p_read(buf,0x1ff);
  if ((iVar1 < 0) || (buf[0] != '>')) {
    pcVar2 = (char *)0x0;
  }
  else {
    buf[iVar1] = '\0';
    pcVar2 = buf + 1;
  }
  return pcVar2;
}



