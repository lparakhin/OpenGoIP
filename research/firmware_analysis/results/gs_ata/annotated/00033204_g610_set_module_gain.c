/* 00033204 g610_set_module_gain */

void g610_set_module_gain(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;
  
  if (*DAT_000332d8 == 0) {
    uVar2 = *(uint *)(*(int *)(param_1 + 0x10c) + 0x2ac);
    bVar3 = 5 < uVar2;
    if (uVar2 != 6) {
      bVar3 = uVar2 != 2;
    }
    if (((bVar3 && (uVar2 != 6 && uVar2 != 3)) && (uVar2 != 7)) &&
       ((uVar2 != 10 && (((uVar2 != 0xb && (uVar2 != 0xe)) && (uVar2 != 0xf)))))) {
      return;
    }
    gsm_push_command(param_1,DAT_000332dc /* AT+MMICG=3 */,1000);
    uVar1 = DAT_000332e0 /* AT+MAVOL=1,1,2 */;
  }
  else {
    uVar2 = *(uint *)(*(int *)(param_1 + 0x10c) + 0x2ac);
    bVar3 = 5 < uVar2;
    if (uVar2 != 6) {
      bVar3 = uVar2 != 2;
    }
    if ((((!bVar3 || (uVar2 == 6 || uVar2 == 3)) || (uVar2 == 7)) || (uVar2 == 10)) ||
       (((uVar2 == 0xb || (uVar2 == 0xe)) || (uVar1 = DAT_000332e4 /* AT+MAVOL=1,1,4 */, uVar2 == 0xf)))) {
      gsm_push_command(param_1,DAT_000332dc /* AT+MMICG=3 */,1000);
      uVar1 = DAT_000332e8 /* AT+MAVOL=1,1,3 */;
    }
  }
  gsm_push_command(param_1,uVar1,1000);
  return;
}


