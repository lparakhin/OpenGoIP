/* FUNCTION unregister_sock @ 0805bbce */

void unregister_sock(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = find_registered_sock(param_1,param_2,param_3);
  if (-1 < iVar1) {
    *(undefined4 *)(iVar1 * 8 + pfd_list) = 0xffffffff;
    *(undefined2 *)(iVar1 * 8 + 4 + pfd_list) = 0;
    pfd_defrag = pfd_defrag + 1;
  }
  return;
}



