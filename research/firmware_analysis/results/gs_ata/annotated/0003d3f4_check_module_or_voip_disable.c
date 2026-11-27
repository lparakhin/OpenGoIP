/* 0003d3f4 check_module_or_voip_disable */

void check_module_or_voip_disable(int param_1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  char acStack_4c [16];
  char acStack_3c [32];
  
  pcVar2 = (char *)getsyscfg(DAT_0003d5c0 /* EXPIRY_MODULE_DISABLE */);
  iVar7 = *(int *)(param_1 + 0x2a8);
  iVar8 = *(int *)(param_1 + 0x298);
  if ((pcVar2 == (char *)0x0) || (iVar3 = strcmp(pcVar2,DAT_0003d5c4), iVar3 != 0)) {
    piVar1 = DAT_0003d5e0;
    if (((iVar7 == 0) || (*(int *)(iVar7 + 4) != 0)) &&
       ((((iVar8 == 0 || (*(int *)(iVar8 + 0x10) != 0)) &&
         (0 < *(int *)(*(int *)(param_1 + 0x5ac) + 0x18c))) &&
        ((*(int *)(param_1 + 0x824) == 0 && (*(int *)(param_1 + 0x804) == 0)))))) {
      unix_write(param_1,DAT_0003d5dc /* HWS */,3);
    }
    else {
      if (*DAT_0003d5e0 == 0) {
        uVar6 = 3;
        uVar5 = DAT_0003d5e8 /* HWF */;
      }
      else {
        uVar6 = 0xb;
        uVar5 = DAT_0003d5e4 /* HWINDISABLE */;
      }
      unix_write(param_1,uVar5,uVar6);
      if (*piVar1 == 0) {
        snprintf(acStack_4c,0x10,DAT_0003d5ec /* STATUS_LINE%d */,*(undefined4 *)(param_1 + 0x2ac));
        setsyscfg(acStack_4c,DAT_0003d5f0 /* LOGOUT */);
      }
    }
  }
  else {
    memset(acStack_3c,0,0x20);
    sprintf(acStack_3c,DAT_0003d5c8 /* M%d_DOWN */,*(int *)(param_1 + 0x2ac) + 1);
    pcVar2 = (char *)getsyscfg(acStack_3c);
    iVar3 = 0;
    if ((pcVar2 != (char *)0x0) && (sVar4 = strlen(pcVar2), sVar4 != 0)) {
      iVar3 = atoi(pcVar2);
    }
    if (((iVar7 == 0) || (*(int *)(iVar7 + 4) != 0)) &&
       ((iVar8 == 0 || (*(int *)(iVar8 + 0x10) != 0)))) {
      if (iVar3 != 2) {
        return;
      }
      setsyscfg(acStack_3c,DAT_0003d5cc);
      uVar5 = *(undefined4 *)(param_1 + 0x5ac);
      uVar6 = DAT_0003d5d0 /* GSMUp */;
    }
    else {
      if (iVar3 != 0) {
        return;
      }
      setsyscfg(acStack_3c,DAT_0003d5d4);
      uVar5 = *(undefined4 *)(param_1 + 0x5ac);
      uVar6 = DAT_0003d5d8 /* GSMDown */;
    }
    ata_emit_event(uVar5,uVar6,0);
    syscfg_save();
  }
  return;
}


