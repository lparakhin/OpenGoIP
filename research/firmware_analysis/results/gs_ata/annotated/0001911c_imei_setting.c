/* 0001911c imei_setting */

void imei_setting(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = DAT_00019158;
  iVar3 = 0;
  if (0 < *DAT_00019158) {
    do {
      iVar2 = get_channel_by_id(iVar3);
      iVar3 = iVar3 + 1;
      if (iVar2 != 0) {
        imei_auto_init();
      }
    } while (iVar3 < *piVar1);
    return;
  }
  return;
}


