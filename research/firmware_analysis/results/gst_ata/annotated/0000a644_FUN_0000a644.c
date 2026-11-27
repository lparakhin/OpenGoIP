/* 0000a644 FUN_0000a644 */

void FUN_0000a644(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  char acStack_118 [260];
  
  if (((*(int *)(param_1 + 0x9ac) == 0) && (*DAT_0000a7e4 == 0)) || (*DAT_0000a7e8 == 0)) {
    if ((*(int *)(param_1 + 600) == 0) || (iVar1 = FUN_0000a604(param_2), iVar1 == 0)) {
      iVar1 = FUN_00023848(*(undefined4 *)(param_1 + 0x154));
      do {
        if ((iVar1 == 0) ||
           (puVar2 = (undefined4 *)FUN_00023860(iVar1), puVar2 == (undefined4 *)0x0))
        goto LAB_0000a778;
        iVar1 = FUN_00023858(iVar1);
        iVar3 = strncasecmp((char *)*puVar2,DAT_0000a7fc /* "AT+CEER" */,7);
      } while (iVar3 != 0);
      FUN_0000a008(param_1,DAT_0000a7fc /* "AT+CEER" */);
      FUN_00023630(*(undefined4 *)(param_1 + 0x154),puVar2);
      FUN_00009d10(puVar2);
LAB_0000a778:
      snprintf(acStack_118,0x100,DAT_0000a800 /* "ATD%s;" */,param_2);
      if (*(char *)(*(int *)(param_1 + 0x10c) + 0x5dd) != '\0') {
        FUN_000520dc(0,DAT_0000a7ec /* "gsm_atd" */,DAT_0000a7f0 /* "atcmd.c" */,0x194,DAT_0000a804 /* "channel%d dialing cmd: %s" */,
                     *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,acStack_118);
      }
      FUN_00009fbc(param_1,acStack_118,DAT_0000a808);
    }
    else {
      if (*(char *)(*(int *)(param_1 + 0x10c) + 0x5dd) != '\0') {
        FUN_000520dc(0,DAT_0000a7ec /* "gsm_atd" */,DAT_0000a7f0 /* "atcmd.c" */,0x180,DAT_0000a7f8 /* "channel%d ussd" */,
                     *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      }
      FUN_0000a53c(param_1,param_2,0xffffffff);
      *(undefined1 *)(param_1 + 0x25c) = 1;
    }
  }
  else {
    FUN_00052308(0,DAT_0000a7ec /* "gsm_atd" */,DAT_0000a7f0 /* "atcmd.c" */,DAT_0000a7f4);
  }
  return;
}


