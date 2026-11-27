/* 0000dd48 FUN_0000dd48 */

void FUN_0000dd48(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*param_1 + 8);
  if ((*(int *)(iVar3 + 0xc) == 1) && (*(int *)(iVar3 + 4) < 0)) {
    FUN_0000b440(iVar3);
  }
  thunk_FUN_00015ac0(param_1[3]);
  if (*(char *)(iVar3 + 0x4a2) != '\0') {
    FUN_0000a058(iVar3,0x5d);
  }
  FUN_0000ccf4(iVar3,1);
  iVar2 = *(int *)(iVar3 + 0x4ac);
  *(undefined4 *)((int)param_1 + DAT_0000de14) = 0;
  iVar1 = DAT_0000de18;
  if ((iVar2 != 0) && (*(int *)((int)param_1 + DAT_0000de18) != 0)) {
    FUN_0000a508(iVar3);
    *(undefined4 *)((int)param_1 + iVar1) = 0;
  }
  if (*(int *)(iVar3 + 0x4b0) != 0) {
    FUN_0000a500(iVar3);
    free(*(void **)(iVar3 + 0x4b0));
    *(undefined4 *)(iVar3 + 0x4b0) = 0;
  }
  if (*(char *)(iVar3 + 0x4a2) != '\0') {
    FUN_0000a058(iVar3,10);
  }
  *(undefined1 *)(iVar3 + 0x4a2) = 0;
  return;
}


