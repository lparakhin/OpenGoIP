/* 0000cb54 FUN_0000cb54 */

void FUN_0000cb54(int param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  char acStack_438 [1024];
  char acStack_38 [36];
  
  memset(acStack_438,0,0x400);
  iVar2 = *(int *)(param_1 + 0x10c);
  FUN_000520dc(0,DAT_0000cd44 /* "at_set_sim_num" */,DAT_0000cd48 /* "auto_sms_ussd.c" */,0xdc,param_2);
  if (*DAT_0000cd4c == 0) {
    if (*DAT_0000cd58 != 0) {
      if (param_2 != (char *)0x0) {
        strncpy((char *)(param_1 + 0x200),param_2,0x17);
      }
      *(undefined4 *)(param_1 + 0x1a0) = 3;
      sprintf(acStack_438,DAT_0000cd60 /* "AT+QNUMW=1,\"%s\",%d,\"simnum\"" */);
      FUN_00009da8(param_1,acStack_438,0xffffffff,DAT_0000cd64 /* "+QNUMW" */,0,0xffffffff);
      goto LAB_0000ccdc;
    }
    sprintf(acStack_438,DAT_0000cd68 /* "AT+CPBW=1,\"%s\",%d,\"simnum\"" */);
    FUN_00009d44(param_1,acStack_438,0);
    pcVar1 = DAT_0000cd6c /* "AT+CPBS=\"ON\"" */;
  }
  else {
    if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
      strcpy(acStack_438,DAT_0000cd50 /* "AT+CNUM=0" */);
    }
    else {
      sprintf(acStack_438,DAT_0000cd54 /* "AT+CNUM=%s" */,param_2);
    }
    pcVar1 = acStack_438;
  }
  FUN_00009d44(param_1,pcVar1,0);
LAB_0000ccdc:
  strcpy(acStack_438,param_2);
  strncpy((char *)(param_1 + 0x284),acStack_438,0x1e);
  sprintf(acStack_38,DAT_0000cd74 /* "L%d_%s" */,*(int *)(iVar2 + 0x2ac) + 1,DAT_0000cd70 /* "GSM_NUMBER" */);
  FUN_00054b2c(acStack_38,acStack_438);
  FUN_0003202c(iVar2,DAT_0000cd78 /* "SIMNUM%s" */,param_2);
  return;
}


