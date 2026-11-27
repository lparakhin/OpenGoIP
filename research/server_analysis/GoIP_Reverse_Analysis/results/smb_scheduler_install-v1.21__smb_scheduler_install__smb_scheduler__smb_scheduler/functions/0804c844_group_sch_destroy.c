/* FUNCTION group_sch_destroy @ 0804c844 */

void group_sch_destroy(int param_1)

{
  void *__ptr;
  int local_c;
  
  local_c = datalist_first(*(undefined4 *)(param_1 + 0x2c));
  while( true ) {
    if (local_c == 0) {
      return;
    }
    __ptr = (void *)datalist_itdata(local_c);
    if (__ptr == (void *)0x0) break;
    local_c = datalist_next(local_c);
    datalist_remove_data(*(undefined4 *)(param_1 + 0x2c),__ptr);
    free(__ptr);
  }
  return;
}



