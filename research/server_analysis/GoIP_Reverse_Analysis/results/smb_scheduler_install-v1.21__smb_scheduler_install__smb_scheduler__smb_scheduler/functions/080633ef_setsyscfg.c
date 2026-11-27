/* FUNCTION setsyscfg @ 080633ef */

int setsyscfg(char *param_1,char *param_2)

{
  int iVar1;
  int local_c;
  
  iVar1 = snprintf(&buf,0x200,"%s=%s",param_1,param_2);
  iVar1 = syscfg_p_write(&buf,iVar1);
  if (iVar1 < 0) {
    local_c = setenv(param_1,param_2,1);
  }
  else {
    syscfg_p_read(&buf,0x200);
    iVar1 = strncmp(&buf,"!OK",3);
    if (iVar1 == 0) {
      local_c = 0;
    }
    else {
      local_c = -1;
    }
  }
  return local_c;
}



