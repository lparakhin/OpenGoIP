/* 00024700 FUN_00024700 */

undefined4 FUN_00024700(byte *param_1,byte *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  code *UNRECOVERED_JUMPTABLE_00;
  
  if ((*param_2 != 0) && (bVar2 = *param_1, bVar2 != 0)) {
    while (bVar2 != 0x2e) {
      if (bVar2 == 0x5b) {
        param_1 = param_1 + 1;
        bVar2 = *param_1;
        bVar5 = false;
        bVar3 = 0;
        if (bVar2 == 0x5d || bVar2 == 0) {
          return 0;
        }
        do {
          if (!bVar5) {
            if (bVar2 == 0x2d) {
              param_1 = param_1 + 1;
              bVar2 = *param_1;
              bVar4 = bVar3;
              if (bVar2 < bVar3) {
                bVar4 = bVar2;
                bVar2 = bVar3;
              }
              do {
                if (bVar2 <= bVar4) goto LAB_000247a8;
                bVar4 = bVar4 + 1;
              } while (*param_2 != bVar4);
              bVar5 = true;
            }
            else if (*param_2 == bVar2) {
              bVar5 = true;
            }
            else {
              bVar5 = false;
            }
LAB_000247a8:
            bVar3 = *param_1;
          }
          param_1 = param_1 + 1;
          bVar2 = *param_1;
        } while (bVar2 != 0x5d && bVar2 != 0);
        if (!bVar5) {
          return 0;
        }
      }
      else if ((*param_2 != bVar2) && (bVar2 != 0x58 && bVar2 != 0x78)) {
        return 0;
      }
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      if ((*param_2 == 0) || (bVar2 = *param_1, bVar2 == 0)) break;
    }
  }
  bVar2 = *param_1;
  if ((bVar2 == 0) && (*param_2 == 0)) {
    return 1;
  }
  if (((bVar2 != 0x2e) || ((param_1[1] != 0 && ((param_1[1] != 0x54 || (param_1[2] != 0)))))) &&
     ((bVar2 != 0x54 || (param_1[1] != 0)))) {
                    /* WARNING: Could not recover jumptable at 0x00024874. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE_00)(0);
    return uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x0002486c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE_00)(2);
  return uVar1;
}


