/* FUNCTION pfd_defragment @ 0805fed4 */

void pfd_defragment(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = 0;
  do {
    if (pfd_count <= local_c) {
LAB_0805ff9a:
      for (; local_c < pfd_count; local_c = local_c + 1) {
        if (*(int *)(local_c * 8 + pfd_list) != -1) {
          puVar1 = (undefined4 *)(local_8 * 8 + pfd_list);
          puVar2 = (undefined4 *)(local_c * 8 + pfd_list);
          uVar3 = puVar2[1];
          *puVar1 = *puVar2;
          puVar1[1] = uVar3;
          puVar1 = (undefined4 *)(local_8 * 8 + pfd_call_backs);
          puVar2 = (undefined4 *)(local_c * 8 + pfd_call_backs);
          uVar3 = puVar2[1];
          *puVar1 = *puVar2;
          puVar1[1] = uVar3;
          local_8 = local_8 + 1;
        }
      }
      pfd_defrag = 0;
      pfd_count = local_8;
      return;
    }
    if (*(int *)(local_c * 8 + pfd_list) == -1) {
      local_8 = local_c;
      local_c = local_c + 1;
      goto LAB_0805ff9a;
    }
    local_c = local_c + 1;
  } while( true );
}



