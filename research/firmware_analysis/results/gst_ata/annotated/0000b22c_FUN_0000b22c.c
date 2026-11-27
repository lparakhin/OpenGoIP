/* 0000b22c FUN_0000b22c */

void FUN_0000b22c(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *__s1;
  
  iVar1 = FUN_00023848(*(undefined4 *)(param_1 + 0x154));
  iVar6 = 0;
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    puVar2 = (undefined4 *)FUN_00023860(iVar1);
    if (puVar2 == (undefined4 *)0x0) {
      return;
    }
    uVar3 = FUN_00023858(iVar1);
    iVar1 = strncasecmp((char *)*puVar2,DAT_0000b324 /* "AT+CMGS" */,7);
    if (iVar1 != 0) {
      return;
    }
    iVar4 = FUN_00023860(uVar3);
    if (iVar4 == 0) break;
    iVar1 = FUN_00023858(uVar3);
    __s1 = *(char **)(iVar4 + 8);
    if ((((__s1 != (char *)0x0) && (iVar5 = strncasecmp(__s1,DAT_0000b328 /* "+CMGS" */,5), iVar5 == 0)) &&
        (0x31 < (byte)__s1[5])) && ((byte)__s1[5] < 0x3a)) {
      FUN_00052308(0,DAT_0000b334 /* "clear_long_sms_cmd" */,DAT_0000b32c /* "atcmd.c" */,DAT_0000b330);
      FUN_00023630(*(undefined4 *)(param_1 + 0x154),puVar2);
      FUN_00009d10(puVar2);
      FUN_00023630(*(undefined4 *)(param_1 + 0x154),iVar4);
      FUN_00009d10(iVar4);
    }
    iVar6 = iVar6 + 1;
    if (param_2 <= iVar6) {
      return;
    }
  }
  return;
}


