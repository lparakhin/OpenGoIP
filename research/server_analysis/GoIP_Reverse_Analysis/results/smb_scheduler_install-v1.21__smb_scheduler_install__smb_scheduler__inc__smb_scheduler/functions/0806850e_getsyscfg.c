/* FUNCTION getsyscfg @ 0806850e */

char * getsyscfg(char *param_1)

{
  int iVar1;
  char *local_18;
  
  memset(&buf,0,0x200);
  iVar1 = snprintf(&buf,0x22,"?%s",param_1);
  iVar1 = syscfg_p_write(&buf,iVar1);
  if (iVar1 < 0) {
    local_18 = getenv(param_1);
  }
  else {
    iVar1 = syscfg_p_read(&buf,0x1ff);
    if (iVar1 < 0) {
      local_18 = (char *)0x0;
    }
    else if (buf == '>') {
      (&buf)[iVar1] = 0;
      local_18 = &DAT_08070ce1;
    }
    else {
      local_18 = (char *)0x0;
    }
  }
  return local_18;
}



