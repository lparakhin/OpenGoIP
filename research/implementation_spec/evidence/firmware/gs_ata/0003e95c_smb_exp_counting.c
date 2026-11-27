/* 0003e95c smb_exp_counting */

void smb_exp_counting(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  stop_timer(param_1[1]);
  iVar2 = param_1[2];
  iVar3 = param_1[4];
  iVar4 = param_1[7];
  iVar1 = iVar3;
  if (((iVar2 != -1) && (iVar1 = iVar2, iVar3 != -1)) && (iVar3 <= iVar2)) {
    iVar1 = iVar3;
  }
  param_1[7] = iVar4 + 1;
  if ((*(int *)(*param_1 + 0x7f4) == 0 && 1 < iVar1) && (iVar1 < iVar4 + 1)) {
    if (param_1[8] != 0) {
      ata_emit_event(*param_1,DAT_0003ea1c /* GSMDropCall */,0);
      gsm_logout(*(undefined4 *)(*param_1 + 0x5ac));
      smb_log(*param_1,DAT_0003ea20 /* call done:%d */,param_1[7]);
      return;
    }
    return;
  }
  start_timer(param_1[1],0xffffffff);
  return;
}


