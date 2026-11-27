/* FUNCTION setsyscfg @ 08053d64 */

int setsyscfg(char *var,char *value)

{
  int iVar1;
  uint uVar2;
  
                    /* Unresolved local var: int len@[???] */
  iVar1 = snprintf(buf,0x200,"%s=%s",var,value);
  iVar1 = syscfg_p_write(buf,iVar1);
  if (iVar1 < 0) {
    uVar2 = setenv(var,value,1);
  }
  else {
    syscfg_p_read(buf,0x200);
    iVar1 = strncmp(buf,"!OK",3);
    uVar2 = ~-(uint)(iVar1 == 0);
  }
  return uVar2;
}



