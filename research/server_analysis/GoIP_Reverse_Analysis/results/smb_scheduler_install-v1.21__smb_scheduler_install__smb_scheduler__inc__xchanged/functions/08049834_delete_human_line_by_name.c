/* FUNCTION delete_human_line_by_name @ 08049834 */

void delete_human_line_by_name(int line_name)

{
  int *piVar1;
  int local_c;
  
                    /* Unresolved local var: datalist_iterator * it@[???] */
  dlog(0,"delete_human_line_by_name","auto_dial.c",0xf,"line name:%d",line_name);
  local_c = datalist_first(human.line_list);
  while( true ) {
    if (local_c == 0) {
      return;
    }
                    /* Unresolved local var: human_line * l@[???] */
    piVar1 = (int *)datalist_itdata(local_c);
    if (*piVar1 == line_name) break;
    local_c = datalist_next(local_c);
  }
  dlog(0,"delete_human_line_by_name","auto_dial.c",0x13,"line name:%d, %d",line_name,*piVar1);
  destroy_timer(piVar1[0xd]);
  datalist_remove_data(human.line_list,piVar1);
  return;
}



