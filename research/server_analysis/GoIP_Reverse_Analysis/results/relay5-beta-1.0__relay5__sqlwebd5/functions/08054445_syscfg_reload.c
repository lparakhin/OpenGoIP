/* FUNCTION syscfg_reload @ 08054445 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int syscfg_reload(void)

{
  int iVar1;
  int local_c;
  
                    /* Unresolved local var: int len@[???] */
  iVar1 = sprintf(buf,"%%reload");
  iVar1 = syscfg_p_write(buf,iVar1);
  if (iVar1 < 0) {
    fprintf(stderr,"write failed!\n");
    local_c = -1;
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



