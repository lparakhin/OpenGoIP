/* FUNCTION insert_timer @ 080638bc */

undefined4 insert_timer(int param_1)

{
  int iVar1;
  int local_8;
  
  if ((timer_list == 0) ||
     (iVar1 = tvcmp(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                    *(undefined4 *)(timer_list + 4),*(undefined4 *)(timer_list + 8)), iVar1 < 1)) {
    *(int *)(param_1 + 0x10) = timer_list;
    timer_list = param_1;
  }
  else {
    local_8 = timer_list;
    while ((*(int *)(local_8 + 0x10) != 0 &&
           (iVar1 = tvcmp(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                          *(undefined4 *)(*(int *)(local_8 + 0x10) + 4),
                          *(undefined4 *)(*(int *)(local_8 + 0x10) + 8)), 0 < iVar1))) {
      local_8 = *(int *)(local_8 + 0x10);
    }
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(local_8 + 0x10);
    *(int *)(local_8 + 0x10) = param_1;
  }
  return 0;
}



