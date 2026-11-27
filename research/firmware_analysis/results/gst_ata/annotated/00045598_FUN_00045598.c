/* 00045598 FUN_00045598 */

void FUN_00045598(int param_1)

{
  int *piVar1;
  byte *__nptr;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  char acStack_58 [32];
  char acStack_38 [36];
  
  piVar1 = DAT_00045810;
  iVar5 = *(int *)(param_1 + 0x2a8);
  iVar4 = *(int *)(param_1 + 0x298);
  if (*DAT_000457ec != 0) {
    memset(acStack_58,0,0x20);
    sprintf(acStack_58,DAT_000457f0 /* "M%d_DOWN" */,*(int *)(param_1 + 0x2ac) + 1);
    __nptr = (byte *)FUN_00054aa0(acStack_58);
    pbVar6 = __nptr;
    if ((__nptr != (byte *)0x0) && (pbVar6 = (byte *)(uint)*__nptr, pbVar6 != (byte *)0x0)) {
      pbVar6 = (byte *)atoi((char *)__nptr);
    }
    if (((iVar5 == 0) || (*(int *)(iVar5 + 4) != 0)) &&
       ((iVar4 == 0 || (*(int *)(iVar4 + 0x18) != 0)))) {
      if (pbVar6 != (byte *)0x2) {
        return;
      }
      FUN_00054b2c(acStack_58,DAT_000457f4);
      uVar2 = *(undefined4 *)(param_1 + 0x60c);
      uVar3 = DAT_000457f8 /* "GSMUp" */;
    }
    else {
      if (pbVar6 != (byte *)0x0) {
        return;
      }
      FUN_00054b2c(acStack_58,DAT_000457fc);
      uVar2 = *(undefined4 *)(param_1 + 0x60c);
      uVar3 = DAT_00045800 /* "GSMDown" */;
    }
    FUN_0004de34(uVar2,uVar3,0);
    return;
  }
  if ((iVar5 == 0) || (*(int *)(iVar5 + 4) != 0)) {
    if (((iVar4 == 0) || (*(int *)(iVar4 + 0x18) != 0)) &&
       (((0 < *(int *)(*(int *)(param_1 + 0x60c) + 0x1ac) && (*(int *)(param_1 + DAT_00045804) == 0)
         ) && (*(int *)(param_1 + 0xff4) == 0)))) {
      FUN_000310d4(param_1,DAT_00045808 /* "HWS" */,3);
      return;
    }
    if (iVar5 != 0) goto LAB_000456ec;
  }
  else {
LAB_000456ec:
    if (*(int *)(iVar5 + 4) == 0) goto LAB_0004571c;
  }
  if (((iVar4 == 0) || (*(int *)(iVar4 + 0x18) != 0)) && (*(int *)(param_1 + DAT_00045804) == 0)) {
    return;
  }
LAB_0004571c:
  FUN_000520dc(0,DAT_00045814 /* "check_module_or_voip_disable" */,DAT_00045818 /* "sim_exp.c" */,0x4e,DAT_0004580c /* "channel%d sim expiry! send HWF" */,*(int *)(param_1 + 0x2ac) + 1);
  if (*piVar1 == 0) {
    uVar3 = 3;
    uVar2 = DAT_00045820 /* "HWF" */;
  }
  else {
    uVar3 = 0xb;
    uVar2 = DAT_0004581c /* "HWINDISABLE" */;
  }
  FUN_000310d4(param_1,uVar2,uVar3);
  if (*piVar1 == 0) {
    snprintf(acStack_58,0x10,DAT_00045824 /* "STATUS_LINE%d" */,*(undefined4 *)(param_1 + 0x2ac));
    FUN_00054b2c(acStack_58,DAT_00045828 /* "LOGOUT" */);
  }
  snprintf(acStack_38,0x20,DAT_0004582c /* "%s %d" */,DAT_00045830 /* "check_module_or_voip_disable" */,0x51);
  sprintf(acStack_58,DAT_00045834 /* "LINE%d_%s" */,*(int *)(param_1 + 0x2ac) + 1,DAT_00045838 /* "HWDIS" */);
  FUN_00054b2c(acStack_58,acStack_38);
  return;
}


