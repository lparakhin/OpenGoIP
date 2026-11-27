/* FUNCTION register_sock @ 08052f44 */

int register_sock(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *pvVar2;
  
  iVar1 = find_registered_sock(param_1,param_3,param_4);
  if (-1 < iVar1) {
    *(undefined2 *)((int)pfd_list + iVar1 * 8 + 4) = param_2;
    return iVar1;
  }
  if (pfd_size < pfd_count + 1) {
    iVar1 = pfd_size + 0x10;
    pvVar2 = realloc(pfd_list,iVar1 * 8);
    if (pvVar2 == (void *)0x0) {
      return -1;
    }
    pfd_list = pvVar2;
    pvVar2 = realloc(pfd_call_backs,iVar1 * 8);
    if (pvVar2 == (void *)0x0) {
      return -1;
    }
    pfd_size = iVar1;
    pfd_call_backs = pvVar2;
  }
  *(undefined4 *)(pfd_count * 8 + (int)pfd_list) = param_1;
  *(undefined2 *)((int)pfd_list + pfd_count * 8 + 4) = param_2;
  *(undefined4 *)(pfd_count * 8 + (int)pfd_call_backs) = param_3;
  *(undefined4 *)((int)pfd_call_backs + pfd_count * 8 + 4) = param_4;
  pfd_count = pfd_count + 1;
  return pfd_count;
}



