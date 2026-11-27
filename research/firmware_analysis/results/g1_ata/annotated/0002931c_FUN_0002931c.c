/* 0002931c FUN_0002931c */

void FUN_0002931c(int param_1)

{
  char *pcVar1;
  ulong uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ulong uVar6;
  
  uVar6 = 5;
  if (*DAT_00029480 != 0) {
    pcVar1 = (char *)FUN_0002540c(DAT_00029484 /* "SIM%d_DT" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
    if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
      uVar2 = strtoul(pcVar1,(char **)0x0,0);
      *(ulong *)(param_1 + 0x940) = uVar2;
    }
    FUN_00026adc(*(undefined4 *)(param_1 + 0x940));
  }
  FUN_00029230(param_1);
  FUN_00026a4c(*(undefined4 *)(param_1 + 0x23c));
  pcVar1 = (char *)FUN_0002540c(DAT_00029488 /* "GSM%d_PW" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar6 = strtoul(pcVar1,(char **)0x0,0);
  }
  *(ulong *)(param_1 + 0x240) = uVar6;
  FUN_00026a4c(uVar6);
  iVar3 = FUN_00025c08(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2a4));
  if (iVar3 == 0) {
    FUN_000269c8(*(int *)(param_1 + 0x10c) + 0x118,*(undefined4 *)(param_1 + 0x23c),
                 *DAT_0002948c == 0);
    FUN_000139b0(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x5d4),1);
    iVar3 = *(int *)(param_1 + 0x10c);
    uVar4 = *(undefined4 *)(param_1 + 0x240);
    uVar5 = 0;
  }
  else {
    iVar3 = *DAT_0002948c;
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    FUN_000269c8(*(int *)(param_1 + 0x10c) + 0x118,*(undefined4 *)(param_1 + 0x23c),iVar3);
    FUN_000139b0(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x5d4),0);
    iVar3 = *(int *)(param_1 + 0x10c);
    uVar4 = *(undefined4 *)(param_1 + 0x240);
    uVar5 = 1;
  }
  FUN_000269c8(iVar3 + 0x118,uVar4,uVar5);
  uVar5 = FUN_000415a8(DAT_00029490,param_1,DAT_00029494,DAT_00029498 /* "gsm_module_reboot" */);
  *(undefined4 *)(param_1 + 0x128) = uVar5;
  return;
}


