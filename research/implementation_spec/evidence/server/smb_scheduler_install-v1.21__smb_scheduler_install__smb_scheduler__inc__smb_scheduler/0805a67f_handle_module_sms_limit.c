/* FUNCTION handle_module_sms_limit @ 0805a67f */

void handle_module_sms_limit(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = search_exist_id(*(undefined4 *)(param_1 + 8),param_2);
  if (iVar3 != 0) {
    iVar4 = md5cmp(*(undefined4 *)(iVar3 + 0x54),param_3);
    if ((iVar4 == 0) && (*(int *)(iVar3 + 0x60) != 0)) {
      iVar4 = *(int *)(iVar3 + 0x60);
      iVar1 = *(int *)(param_3 + 0x20);
      iVar2 = *(int *)(param_3 + 0x24);
      iVar5 = get_dev(param_1,*(undefined4 *)(iVar4 + 0x28),1);
      if (iVar5 != 0) {
        *(int *)(iVar5 + 0x28) = iVar1;
      }
      *(int *)(iVar4 + 0x84) = iVar1;
      if (*(int *)(iVar4 + 0x98) != 0) {
        *(int *)(*(int *)(iVar4 + 0x98) + 0x28) = iVar2;
      }
      send_dev_sms_limit(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar4 + 0x28),iVar1,iVar2);
      if ((iVar1 == 0) || ((*(int *)(iVar4 + 0x98) != 0 && (iVar2 == 0)))) {
        cli_expiry(iVar3);
        cli_expiry(iVar4);
      }
    }
  }
  return;
}



