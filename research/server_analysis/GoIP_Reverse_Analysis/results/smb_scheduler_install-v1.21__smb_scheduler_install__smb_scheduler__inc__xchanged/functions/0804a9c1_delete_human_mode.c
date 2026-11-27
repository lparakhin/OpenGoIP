/* FUNCTION delete_human_mode @ 0804a9c1 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void delete_human_mode(void)

{
  int iVar1;
  int local_c;
  
                    /* Unresolved local var: datalist_iterator * it@[???] */
  for (local_c = datalist_first(human.mode_list); local_c != 0; local_c = datalist_next(local_c)) {
                    /* Unresolved local var: human_mode * m@[???] */
    iVar1 = datalist_itdata(local_c);
    destroy_timer(*(undefined4 *)(iVar1 + 0x24));
  }
  datalist_free(human.mode_list);
  human.mode_list = (datalist *)create_datalist();
  datalist_init(human.mode_list);
  return;
}



