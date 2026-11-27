/* FUNCTION syscfg_reload @ 08053b45 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int syscfg_reload(void)

{
  int iVar1;
  uint uVar2;
  
                    /* Unresolved local var: int len@[???] */
  iVar1 = sprintf(buf,"%%reload");
  iVar1 = syscfg_p_write(buf,iVar1);
  if (iVar1 < 0) {
    fputs("write failed!\n",stderr);
    uVar2 = 0xffffffff;
  }
  else {
    syscfg_p_read(buf,0x200);
    iVar1 = strncmp(buf,"!OK",3);
    uVar2 = ~-(uint)(iVar1 == 0);
  }
  return uVar2;
}



