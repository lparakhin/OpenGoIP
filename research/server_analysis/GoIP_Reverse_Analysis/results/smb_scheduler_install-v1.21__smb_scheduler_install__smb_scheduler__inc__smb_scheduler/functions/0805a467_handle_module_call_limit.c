/* FUNCTION handle_module_call_limit @ 0805a467 */

void handle_module_call_limit(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_3c;
  int local_38;
  
  iVar7 = search_exist_id(*(undefined4 *)(param_1 + 8),param_2);
  if (iVar7 != 0) {
    iVar8 = md5cmp(*(undefined4 *)(iVar7 + 0x54),param_3);
    if ((iVar8 == 0) && (*(int *)(iVar7 + 0x60) != 0)) {
      iVar8 = *(int *)(iVar7 + 0x60);
      iVar1 = *(int *)(param_3 + 0x20);
      iVar2 = *(int *)(param_3 + 0x24);
      iVar3 = *(int *)(param_3 + 0x28);
      uVar4 = *(undefined4 *)(param_3 + 0x2c);
      uVar5 = *(undefined4 *)(param_3 + 0x30);
      uVar6 = *(undefined4 *)(param_3 + 0x34);
      iVar9 = get_dev(param_1,*(undefined4 *)(iVar8 + 0x28),1);
      if (iVar9 != 0) {
        *(int *)(iVar9 + 0x20) = iVar1;
      }
      *(int *)(iVar8 + 0x7c) = iVar1;
      if (*(int *)(iVar8 + 0x98) != 0) {
        *(int *)(*(int *)(iVar8 + 0x98) + 0x1c) = iVar2;
        *(int *)(*(int *)(iVar8 + 0x98) + 0x20) = iVar3;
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
                (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar8 + 0x28),local_38,local_3c,
                 iVar3,uVar4,uVar5,uVar6);
      if (*(int *)(param_1 + 0x24) != 0) {
        write_log(*(undefined4 *)(iVar8 + 0x28),iVar1);
      }
      if ((iVar1 == 0) || ((*(int *)(iVar8 + 0x98) != 0 && ((iVar2 == 0 || (iVar3 == 0)))))) {
        cli_expiry(iVar7);
        cli_expiry(iVar8);
      }
    }
  }
  return;
}



