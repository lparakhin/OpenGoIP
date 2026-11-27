/* 0001a9a0 handle_basest_save */

void handle_basest_save(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = DAT_0001a9e0;
  iVar3 = 0;
  if (*DAT_0001a9e0 < 1) {
    return;
  }
  do {
    iVar2 = get_channel_by_id(iVar3);
    iVar3 = iVar3 + 1;
    if (iVar2 != 0) {
      basest_params_active(*(undefined4 *)(iVar2 + 0x5ac));
    }
  } while (iVar3 < *piVar1);
  return;
}


