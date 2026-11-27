/* FUNCTION human_init @ 0804ac12 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void human_init(void)

{
  checkpoint(0,"human_init","auto_dial.c",0x11d);
  human.mode_list = (datalist *)create_datalist();
  datalist_init(human.mode_list);
  human.line_list = (datalist *)create_datalist();
  datalist_init(human.line_list);
  return;
}



