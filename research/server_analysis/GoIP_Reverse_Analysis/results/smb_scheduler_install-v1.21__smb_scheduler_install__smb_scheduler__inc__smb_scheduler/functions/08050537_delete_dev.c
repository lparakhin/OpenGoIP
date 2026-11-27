/* FUNCTION delete_dev @ 08050537 */

void delete_dev(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  
  iVar1 = get_dev(*param_1,param_2,param_3);
  if (iVar1 != 0) {
    dev_destroy(iVar1);
  }
  return;
}



