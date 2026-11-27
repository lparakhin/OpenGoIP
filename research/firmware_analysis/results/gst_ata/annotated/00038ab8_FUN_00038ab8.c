/* 00038ab8 FUN_00038ab8 */

void FUN_00038ab8(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  byte *__nptr;
  undefined4 uVar2;
  byte *pbVar3;
  
  if (((*DAT_00038bbc == 0) || (*DAT_00038bc0 != 0)) || (*DAT_00038bc4 != 0)) {
LAB_00038b60:
    pbVar3 = (byte *)FUN_00031390(DAT_00038bd4 /* "GSM%d_POWER" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,
                                  param_3,*(int *)(param_1 + 0x10c),param_1,param_2,param_3);
LAB_00038b74:
    if (pbVar3 == (byte *)0x0) goto LAB_00038b98;
    bVar1 = *pbVar3;
    __nptr = pbVar3;
  }
  else {
    if ((*DAT_00038bc8 != 0x10) || (*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) != 1)) {
      if ((*DAT_00038bc8 != 0x10) || (*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) != 2))
      goto LAB_00038b60;
      pbVar3 = (byte *)FUN_00054aa0(DAT_00038bd0 /* "GSM2_POWER" */);
      goto LAB_00038b74;
    }
    pbVar3 = (byte *)FUN_00054aa0(DAT_00038bcc /* "GSM3_POWER" */);
    if (pbVar3 == (byte *)0x0) goto LAB_00038b98;
    bVar1 = *pbVar3;
    __nptr = pbVar3;
  }
  pbVar3 = (byte *)(uint)bVar1;
  if (pbVar3 != (byte *)0x0) {
    pbVar3 = (byte *)strtoul((char *)__nptr,(char **)0x0,0);
  }
LAB_00038b98:
  uVar2 = DAT_00038bd8 /* "power_pin=0x%x" */;
  *(byte **)(param_1 + 0x248) = pbVar3;
  FUN_000520dc(0,DAT_00038bdc /* "power_pin_set" */,DAT_00038be0 /* "gsm.c" */,DAT_00038be4,uVar2,pbVar3);
  return;
}


