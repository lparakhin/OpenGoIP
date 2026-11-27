/* FUNCTION dev_destroy @ 08049747 */

void dev_destroy(int *param_1)

{
  int iVar1;
  undefined4 local_18;
  
  iVar1 = *param_1;
  cli_update(iVar1,param_1[1],*(undefined1 *)((int)param_1 + 0xe));
  if (*(char *)((int)param_1 + 0xe) == '\x01') {
    local_18 = *(undefined4 *)(iVar1 + 0x24);
  }
  else {
    local_18 = *(undefined4 *)(iVar1 + 0x28);
  }
  datalist_remove_data(local_18,param_1);
  if (param_1[10] != 0) {
    free((void *)param_1[10]);
  }
  if (param_1[0xb] != 0) {
    free((void *)param_1[0xb]);
  }
  dev_sch_destroy(param_1);
  free(param_1);
  return;
}



