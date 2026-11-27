/* 000380ac FUN_000380ac */

void FUN_000380ac(int param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  
  if (*(int *)(param_1 + 0x1b4) != 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x1b4) = 1;
  iVar2 = param_1;
  if ((*DAT_000385fc == 0) && (*DAT_00038600 == 0)) {
    FUN_00009d44(param_1,DAT_00038604 /* "AT+CSMS=1" */,0xffffffff,0,param_1,param_2);
  }
  FUN_00035564(param_1);
  if ((((*DAT_000385fc == 0) && (*DAT_00038600 == 0)) && (*DAT_00038608 == 0)) &&
     (*DAT_0003860c == 0)) {
    FUN_00009d44(param_1,DAT_00038610 /* "AT+CLCC=1" */,0xffffffff,0,iVar2,param_2);
  }
  iVar4 = *DAT_00038614;
  uVar3 = DAT_00038618 /* "AT+CALM=0,1" */;
  if (iVar4 == 0) {
    if (((*DAT_000385fc != 0) || (*DAT_00038600 != 0)) || (*DAT_00038608 != 0)) goto LAB_000381a4;
    iVar4 = 0;
    uVar3 = DAT_0003861c /* "AT+CALM=1" */;
  }
  FUN_00009d44(param_1,uVar3,0xffffffff,iVar4,iVar2,param_2);
LAB_000381a4:
  if (*DAT_00038620 == 0) {
    pcVar1 = (char *)FUN_00054aa0(DAT_00038624 /* "GPRS_DISABLE" */);
    if (*DAT_00038608 == 0) {
      pcVar5 = pcVar1;
      if (pcVar1 != (char *)0x0) {
        pcVar5 = (char *)0x1;
      }
      if (*DAT_00038628 != 0) {
        pcVar5 = (char *)0x0;
      }
      if ((pcVar5 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_0003862c), iVar2 == 0)) {
        FUN_00009d44(param_1,DAT_00038630 /* "AT+CGATT=0" */,0xffffffff);
      }
    }
    if (*DAT_00038628 != 0) {
      FUN_00009d44(param_1,DAT_00038634 /* "AT+CVHU=1" */,0xffffffff);
      FUN_00009d44(param_1,DAT_00038638 /* "AT+CLIP=1" */,0xffffffff);
      FUN_00009d44(param_1,DAT_0003863c /* "AT^DSCI=1" */,0xffffffff);
      FUN_00009d44(param_1,DAT_00038640 /* "AT$QCPBMPREF=1" */,0xffffffff);
    }
    FUN_00009d44(param_1,DAT_00038644 /* "AT+CEER=1" */,0xffffffff);
    if ((*DAT_000385fc == 0) && (*DAT_00038600 == 0)) {
      FUN_00009d44(param_1,DAT_00038648 /* "AT+CMGF=0" */,DAT_0003864c);
    }
    if (((*DAT_000385fc == 0) && (*DAT_00038600 == 0)) && (*DAT_0003860c == 0)) {
      FUN_00009d44(param_1,DAT_00038638 /* "AT+CLIP=1" */,0xffffffff);
    }
    if (*DAT_00038608 == 0) {
      if (*(char *)(param_1 + 0x272) == '\0') {
        FUN_00009d44(param_1,DAT_00038650 /* "AT+COPS?" */,0xffffffff);
      }
      else {
        FUN_000358d4(param_1);
      }
    }
    if (*DAT_00038628 != 0) {
      FUN_00009da8(param_1,DAT_00038658 /* "AT+QICSGP=1" */,0xffffffff,DAT_0003865c /* "+QICSGP" */,0,DAT_00038654);
    }
    if (((*DAT_00038614 == 0) && (*DAT_00038608 == 0)) && (*DAT_0003860c == 0)) {
      FUN_00009d44(param_1,DAT_00038660 /* "AT+CSCA?" */,0xffffffff);
    }
    FUN_00037cd0(param_1);
    if (*DAT_0003860c == 0) {
      FUN_00009d44(param_1,DAT_00038664 /* "AT+CMGD=1,4" */,0xffffffff);
    }
    if ((*DAT_0003860c != 0) ||
       (((*DAT_000385fc == 0 && (*DAT_00038600 == 0)) && (*DAT_00038608 == 0)))) {
      FUN_00009d44(param_1,DAT_00038668 /* "AT+CUSD=1" */,0xffffffff);
    }
    FUN_00055218(*(undefined4 *)(param_1 + 300),0xffffffff);
    FUN_00056600(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x610));
    if (*DAT_00038608 == 0) {
      if (*DAT_0003860c == 0) {
        FUN_00009da8(param_1,DAT_0003866c /* "AT+CSSN=0,1" */,0xffffffff,DAT_00038670 /* "CSSN" */,0,0xffffffff);
      }
      *(undefined4 *)(param_1 + 0x1c0) = 1;
      FUN_000374c0(param_1);
    }
    if (*(char *)(param_1 + 0x278) != '\0') {
      FUN_00009d44(param_1,DAT_00038674 /* "AT+GTBCCH=1" */,0xffffffff);
    }
    if (*DAT_00038600 != 0) {
      FUN_00009d44(param_1,DAT_00038678 /* "AT+QENG=1,1" */,0xffffffff);
    }
    if (((*DAT_00038600 != 0) && (*DAT_0003860c == 0)) || (*DAT_00038614 != 0)) {
      FUN_00009d44(param_1,DAT_0003867c /* "AT+CPMS=\"ME\",\"ME\",\"ME\"" */,0xffffffff);
    }
    if ((*DAT_00038614 != 0) &&
       (((pcVar1 = (char *)FUN_00031390(DAT_00038680 /* "L%d_GTRAT" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1
                                       ), pcVar1 == (char *)0x0 ||
         (iVar2 = atoi(pcVar1), iVar2 == 0)) || ((iVar2 == 1 || ((iVar2 == 2 || (iVar2 == 3))))))))
    {
      FUN_00009d44(param_1);
    }
    if (*DAT_00038628 != 0) {
      FUN_00037660(param_1);
    }
    if ((*DAT_00038628 == 0) &&
       ((*(char *)(param_1 + 0x92c) != '\0' || (iVar2 = FUN_00037600(param_1), iVar2 == 0)))) {
      FUN_000122b0(param_1);
    }
    *(undefined4 *)(param_1 + 0x260) = 0;
    if (*(int *)(param_1 + 0x16c) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0xbc) = 1;
    }
    FUN_0000d924(param_1);
    if (*(char *)(param_1 + 0x272) != '\0') {
      **(undefined4 **)(param_1 + 0x170) = DAT_00038694;
      FUN_00055218(*(undefined4 *)(param_1 + 0x170),0xffffffff);
      return;
    }
  }
  return;
}


