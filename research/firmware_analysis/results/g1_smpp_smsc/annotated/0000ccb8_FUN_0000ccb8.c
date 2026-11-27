/* 0000ccb8 FUN_0000ccb8 */

undefined4 FUN_0000ccb8(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((int *)*DAT_0000cd2c == (int *)0x0) {
    return 0;
  }
  if (*(int *)*DAT_0000cd2c != 0) {
    iVar3 = 0;
    iVar4 = 0;
    do {
      iVar1 = *DAT_0000cd2c;
      iVar3 = iVar3 + 0xc;
      if ((param_1 < *(uint *)(iVar4 + iVar1 + 8)) && (*(uint *)(iVar4 + iVar1 + 4) <= param_1)) {
        return *(undefined4 *)(iVar4 + iVar1);
      }
      iVar4 = iVar4 + 0xc;
    } while (*(int *)(iVar3 + iVar1) != 0);
  }
                    /* WARNING: Could not recover jumptable at 0x0000cd28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE)(0);
  return uVar2;
}


