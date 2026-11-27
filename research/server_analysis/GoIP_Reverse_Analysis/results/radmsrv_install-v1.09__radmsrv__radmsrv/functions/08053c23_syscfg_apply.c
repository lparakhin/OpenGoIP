/* FUNCTION syscfg_apply @ 08053c23 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int syscfg_apply(void)

{
  int iVar1;
  uint uVar2;
  
                    /* Unresolved local var: int len@[???] */
  iVar1 = sprintf(buf,"%%apply");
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



