/* FUNCTION syscfg_reload @ 0806378c */

undefined4 syscfg_reload(void)

{
  int iVar1;
  undefined4 local_c;
  
  iVar1 = sprintf(&buf,"%%reload");
  iVar1 = syscfg_p_write(&buf,iVar1);
  if (iVar1 < 0) {
    fprintf(stderr,"write failed!\n");
    local_c = 0xffffffff;
  }
  else {
    syscfg_p_read(&buf,0x200);
    iVar1 = strncmp(&buf,"!OK",3);
    if (iVar1 == 0) {
      local_c = 0;
    }
    else {
      local_c = 0xffffffff;
    }
  }
  return local_c;
}



