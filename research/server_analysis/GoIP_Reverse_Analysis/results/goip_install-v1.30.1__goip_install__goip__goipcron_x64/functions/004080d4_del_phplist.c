/* FUNCTION del_phplist @ 004080d4 */

void * del_phplist(void *param_1)

{
  void *local_10;
  
  local_10 = phphead;
  if (param_1 == phphead) {
    phphead = *(void **)((long)param_1 + 0x30);
    local_10 = phphead;
  }
  else {
    for (; *(long *)((long)local_10 + 0x30) != 0; local_10 = *(void **)((long)local_10 + 0x30)) {
      if (*(int *)((long)param_1 + 0x20) == *(int *)(*(long *)((long)local_10 + 0x30) + 0x20)) {
        *(undefined8 *)((long)local_10 + 0x30) = *(undefined8 *)((long)param_1 + 0x30);
        local_10 = *(void **)((long)local_10 + 0x30);
        break;
      }
    }
  }
  printf("free phplist messageid:%d\n",*(int *)((long)param_1 + 0x20));
  free(param_1);
  return local_10;
}



