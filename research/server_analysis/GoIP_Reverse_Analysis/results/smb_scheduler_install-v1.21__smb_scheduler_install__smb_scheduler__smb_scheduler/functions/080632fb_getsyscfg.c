/* FUNCTION getsyscfg @ 080632fb */

char * getsyscfg(char *param_1)

{
  int iVar1;
  char *local_c;
  
  bzero(&buf,0x200);
  iVar1 = snprintf(&buf,0x22,"?%s",param_1);
  iVar1 = syscfg_p_write(&buf,iVar1);
  if (iVar1 < 0) {
    local_c = getenv(param_1);
  }
  else {
    iVar1 = syscfg_p_read(&buf,0x1ff);
    if (iVar1 < 0) {
      local_c = (char *)0x0;
    }
    else if (buf == '>') {
      (&buf)[iVar1] = 0;
      local_c = &DAT_0806bce1;
    }
    else {
      local_c = (char *)0x0;
    }
  }
  return local_c;
}



