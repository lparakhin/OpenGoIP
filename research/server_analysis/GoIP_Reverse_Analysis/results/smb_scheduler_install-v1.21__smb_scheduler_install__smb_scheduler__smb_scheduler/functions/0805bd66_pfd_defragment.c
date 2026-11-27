/* FUNCTION pfd_defragment @ 0805bd66 */

void pfd_defragment(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int local_10;
  int local_c;
  
  local_10 = 0;
  local_c = 0;
  do {
    if (pfd_count <= local_c) {
LAB_0805bdb6:
      for (; iVar3 = pfd_list, local_c < pfd_count; local_c = local_c + 1) {
        if (*(int *)(local_c * 8 + pfd_list) != -1) {
          puVar1 = (undefined4 *)(local_c * 8 + pfd_list);
          uVar2 = puVar1[1];
          *(undefined4 *)(local_10 * 8 + pfd_list) = *puVar1;
          *(undefined4 *)(local_10 * 8 + 4 + iVar3) = uVar2;
          iVar3 = pfd_call_backs;
          puVar1 = (undefined4 *)(local_c * 8 + pfd_call_backs);
          uVar2 = puVar1[1];
          *(undefined4 *)(local_10 * 8 + pfd_call_backs) = *puVar1;
          *(undefined4 *)(local_10 * 8 + 4 + iVar3) = uVar2;
          local_10 = local_10 + 1;
        }
      }
      pfd_defrag = 0;
      pfd_count = local_10;
      return;
    }
    if (*(int *)(local_c * 8 + pfd_list) == -1) {
      local_10 = local_c;
      local_c = local_c + 1;
      goto LAB_0805bdb6;
    }
    local_c = local_c + 1;
  } while( true );
}



