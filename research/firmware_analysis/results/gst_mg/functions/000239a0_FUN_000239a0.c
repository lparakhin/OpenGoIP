/* 000239a0 FUN_000239a0 */

void FUN_000239a0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)*param_1;
  if (((puVar4 != (undefined4 *)0x0) && (puVar4[2] != 0)) && (*(int *)(puVar4[2] + 0x74) == param_2)
     ) {
    thunk_FUN_0002c524(*puVar4);
    iVar1 = DAT_00023a74;
    iVar3 = *param_1;
    FUN_0001ee70(*(undefined4 *)(*(int *)(*(int *)(iVar3 + 8) + 0x74) + 0x14),iVar3 + 0xc,
                 *(undefined4 *)(iVar3 + DAT_00023a74),0);
    *(undefined4 *)(*param_1 + iVar1) = 0;
    *(undefined4 *)(*param_1 + 8) = 0;
    *(undefined4 *)(*param_1 + 4) = 0;
  }
  uVar2 = FUN_0001d0c8(*(undefined4 *)(param_2 + 0x14));
  FUN_00025414(uVar2,1,*(undefined4 *)(param_2 + 0x14),DAT_00023a70);
  uVar2 = FUN_0001d0c8(*(undefined4 *)(param_2 + 0x1c));
  FUN_00025414(uVar2,1,*(undefined4 *)(param_2 + 0x1c),DAT_00023a70);
  if (*(int *)(param_2 + 4) == 3) {
    *(undefined4 *)(param_2 + 4) = 2;
    *(undefined4 *)(param_2 + 0xc) = 1;
  }
  *(undefined4 *)(param_2 + 0x28) = 0;
  return;
}


