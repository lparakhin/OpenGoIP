/* FUNCTION handle_module_call_limit @ 08057522 */

void handle_module_call_limit(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int local_3c;
  int local_38;
  int *local_2c;
  int local_8;
  
  local_2c = (int *)0x0;
  local_8 = 0;
  if ((param_2 == (int *)0x0) && (param_1 != 0)) {
    local_8 = param_1;
    local_2c = (int *)search_exist_id(*(undefined4 *)(param_1 + 0x20),param_3);
  }
  else if (param_2 != (int *)0x0) {
    local_2c = param_2;
    local_8 = *param_2;
  }
  if (local_2c != (int *)0x0) {
    iVar7 = md5cmp(local_2c[0x13],param_4);
    if ((iVar7 == 0) && (local_2c[0x15] != 0)) {
      iVar7 = local_2c[0x15];
      iVar1 = *(int *)(param_4 + 0x20);
      iVar2 = *(int *)(param_4 + 0x24);
      iVar3 = *(int *)(param_4 + 0x28);
      uVar4 = *(undefined4 *)(param_4 + 0x2c);
      uVar5 = *(undefined4 *)(param_4 + 0x30);
      uVar6 = *(undefined4 *)(param_4 + 0x34);
      iVar8 = get_dev(local_8,*(undefined4 *)(iVar7 + 0x1c),1);
      if (iVar8 != 0) {
        *(int *)(iVar8 + 0x20) = iVar1;
      }
      *(int *)(iVar7 + 0x6c) = iVar1;
      if (*(int *)(iVar7 + 0x84) != 0) {
        *(int *)(*(int *)(iVar7 + 0x84) + 0x1c) = iVar2;
        *(int *)(*(int *)(iVar7 + 0x84) + 0x20) = iVar3;
      }
      if (iVar2 == -1) {
        local_3c = -1;
      }
      else {
        local_3c = iVar2 / 0x3c;
      }
      if (iVar1 == -1) {
        local_38 = -1;
      }
      else {
        local_38 = iVar1 / 0x3c;
      }
      send_dev_called_time
                (*(undefined4 *)(local_8 + 0x2c),*(undefined4 *)(iVar7 + 0x1c),local_38,local_3c,
                 iVar3,uVar4,uVar5,uVar6);
      if (*(int *)(local_8 + 0x3c) != 0) {
        write_log(*(undefined4 *)(iVar7 + 0x1c),iVar1);
      }
      if ((iVar1 == 0) || ((*(int *)(iVar7 + 0x84) != 0 && ((iVar2 == 0 || (iVar3 == 0)))))) {
        cli_expiry(local_2c);
        cli_expiry(iVar7);
      }
    }
  }
  return;
}



