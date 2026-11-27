/* 0000dae0 FUN_0000dae0 */

void FUN_0000dae0(int *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char acStack_8c [128];
  
  iVar3 = *param_1;
  thunk_FUN_0004137c(param_1[4]);
  if (param_1[0x27] == 0) {
    pcVar1 = DAT_0000dc18;
    if (*DAT_0000dc10 != 0) {
      pcVar1 = DAT_0000dc14;
    }
  }
  else {
    pcVar1 = DAT_0000dc1c;
    if (*DAT_0000dc10 == 0) {
      pcVar1 = DAT_0000dc20;
    }
    sprintf(acStack_8c,pcVar1);
    pcVar1 = acStack_8c;
  }
  FUN_00009d30(iVar3,pcVar1,2000);
  if (param_1[0x27] != 0) {
    FUN_00041600(param_1[2],0xffffffff);
    FUN_00025d08(*(undefined4 *)(iVar3 + 0x10c),DAT_0000dc24,acStack_8c);
    pcVar1 = (char *)FUN_00040e80(DAT_0000dc28);
    if ((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_0000dc2c), iVar2 == 0)) {
      FUN_00009d30(iVar3,DAT_0000dc30,1000);
    }
    if (((*(char *)(iVar3 + 0x262) != '\0') &&
        (pcVar1 = (char *)FUN_0002540c(DAT_0000dc34,*(int *)(*(int *)(iVar3 + 0x10c) + 0x2a4) + 1),
        pcVar1 != (char *)0x0)) && (*pcVar1 != '\0')) {
      sprintf(acStack_8c,DAT_0000dc38,pcVar1);
      FUN_00009db4(iVar3,acStack_8c,0xffffffff,DAT_0000dc3c,0);
      thunk_FUN_0004137c(*(undefined4 *)(iVar3 + 0x17c));
    }
  }
  return;
}


