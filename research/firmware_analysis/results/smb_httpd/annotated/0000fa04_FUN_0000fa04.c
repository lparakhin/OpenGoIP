/* 0000fa04 FUN_0000fa04 */

/* WARNING: Removing unreachable block (ram,0x0000fa44) */

void FUN_0000fa04(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = (uint)*param_1;
  if (uVar1 == 0) {
    return;
  }
  do {
    if (*(int *)(DAT_0000fac4 + uVar1 * 4) != -1) {
                    /* WARNING: Could not recover jumptable at 0x0000fa40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)switchD_0000fa40::switchdataD_0000fa48)(0,param_3,0);
      return;
    }
    param_1 = param_1 + 1;
    uVar1 = (uint)*param_1;
  } while (uVar1 != 0);
  return;
}


