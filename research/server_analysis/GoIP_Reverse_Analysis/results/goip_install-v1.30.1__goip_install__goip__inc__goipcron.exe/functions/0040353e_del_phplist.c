/* FUNCTION del_phplist @ 0040353e */

/* del_phplist */

void * __cdecl del_phplist(void *param_1)

{
  void *local_8;
  
  local_8 = _phphead;
  if (param_1 == _phphead) {
    _phphead = *(void **)((int)param_1 + 0x28);
    local_8 = _phphead;
  }
  else {
    for (; *(int *)((int)local_8 + 0x28) != 0; local_8 = *(void **)((int)local_8 + 0x28)) {
      if (*(int *)((int)param_1 + 0x20) == *(int *)(*(int *)((int)local_8 + 0x28) + 0x20)) {
        *(undefined4 *)((int)local_8 + 0x28) = *(undefined4 *)((int)param_1 + 0x28);
        local_8 = *(void **)((int)local_8 + 0x28);
        break;
      }
    }
  }
  printf("free phplist messageid:%d\n",*(int *)((int)param_1 + 0x20));
  free(param_1);
  return local_8;
}



