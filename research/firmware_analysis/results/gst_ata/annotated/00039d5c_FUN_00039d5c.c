/* 00039d5c FUN_00039d5c */

void FUN_00039d5c(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_98 [128];
  
  piVar1 = DAT_00039e50;
  iVar3 = 0;
  while( true ) {
    if (*piVar1 <= iVar3) {
      return;
    }
    iVar2 = FUN_00022d38(iVar3);
    iVar2 = **(int **)(*(int *)(iVar2 + 0x60c) + 0x9a0);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x48) == param_1)) break;
    iVar3 = iVar3 + 1;
  }
  sprintf(acStack_98,DAT_00039e54 /* "L%d call done:%ds" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,param_2);
  if (*DAT_00039e58 != 0) {
    FUN_000520dc(0,DAT_00039e60 /* "human_call_done_check" */,DAT_00039e64 /* "human.c" */,DAT_00039e68,DAT_00039e5c /* "[human line%d type%d] %s" */,
                 *(int *)(*(int *)(*(int *)(iVar2 + 0x40) + 0x10c) + 0x2ac) + 1,
                 *(undefined4 *)(iVar2 + 4),acStack_98);
  }
  FUN_00039890(*(undefined4 *)(iVar2 + 4),DAT_00039e6c /* "[L%d]%s" */,
               *(int *)(*(int *)(*(int *)(iVar2 + 0x40) + 0x10c) + 0x2ac) + 1,acStack_98);
  *(undefined4 *)(iVar2 + 0x48) = 0;
  return;
}


