/* 00015aa0 FUN_00015aa0 */

undefined4 FUN_00015aa0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int local_18;
  
  iVar2 = rand();
  local_18 = FUN_000216cc(iVar2,5000);
  local_18 = local_18 + 5000;
  puVar3 = (undefined4 *)malloc(8);
  piVar1 = DAT_00015b64;
  puVar3[1] = 0;
  iVar2 = 0;
  *piVar1 = (int)puVar3;
  *puVar3 = 0;
  if (0 < param_1) {
    do {
      puVar3 = (undefined4 *)FUN_00015a00(&local_18);
      iVar2 = iVar2 + 1;
      if (puVar3 == (undefined4 *)0x0) {
        FUN_00015a7c(*piVar1);
        return 0xffffffff;
      }
      iVar5 = *piVar1;
      *puVar3 = *(undefined4 *)(iVar5 + 4);
      *(undefined4 **)(iVar5 + 4) = puVar3;
    } while (iVar2 < param_1);
  }
  iVar2 = FUN_000190b0(DAT_00015b68 /* "relay-V5" */,0);
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)*piVar1;
    uVar4 = FUN_00015568(puVar3);
    *puVar3 = uVar4;
  }
  return 0;
}


