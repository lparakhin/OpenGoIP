/* 000164e0 FUN_000164e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000164e0(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r5;
  int iVar5;
  uint unaff_r6;
  undefined4 uVar6;
  undefined4 unaff_r7;
  undefined4 uVar7;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar6 = *(undefined4 *)(unaff_r5 + 0x74);
  *(char *)(unaff_r4 + 0x11) = (char)unaff_r5;
  *(undefined4 *)(unaff_r5 + 0x14) = uVar6;
  *(int *)(unaff_r5 + 0x54) = unaff_r5;
  *(char *)(unaff_r4 + 0xc) = (char)unaff_r5;
  uVar6 = *(undefined4 *)(unaff_r5 + 100);
  *(undefined4 *)(unaff_r5 + 0x44) = unaff_r7;
  uVar1 = (undefined1)param_4;
  *(undefined1 *)(unaff_r4 + 0xd) = uVar1;
  *(int *)(unaff_r4 + 0x14) = param_4;
  iVar2 = CONCAT13(uRam00000069,_DAT_00000066);
  uVar7 = *(undefined4 *)(param_4 + 0x54);
  *(undefined1 *)(iVar2 + 0x11) = 0x22;
  iVar4 = iVar2 * 2;
  *(undefined1 *)(iVar4 + 0xc) = 0x22;
  *(undefined4 *)(iVar4 + 0x40) = 0x3a;
  iVar3 = _DAT_000000ae;
  iVar5 = *(int *)(_DAT_000000ae + 0x44);
  _DAT_0000007e = uVar7;
  *(int *)(iVar5 + 0x14) = _DAT_000000ae;
  *(int *)(iVar5 + 0x54) = iVar5;
  *(char *)(iVar4 + 0xc) = (char)iVar5;
  iVar5 = *(int *)(iVar3 + 0x5f);
  _DAT_00000065 = uVar7;
  *(undefined1 *)(iVar4 + 0x19) = 0x25;
  DAT_0000006d = (undefined1)uVar7;
  DAT_0000003d = DAT_0000006d;
  *(undefined4 *)(iVar3 + 0x44) = 0x5f;
  *(undefined1 *)(iVar3 + 1) = uVar1;
  *(undefined1 *)(iVar4 + 0x11) = uVar1;
  *(undefined4 *)(iVar2 * 4 + 0x40) = 0x5f;
  *(undefined1 *)(iVar3 + 1) = uVar1;
                    /* WARNING: Could not recover jumptable at 0x00016bf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (0x5f,uVar6,iVar5 + -0x73,param_4,
             param_1 >> (unaff_r6 & 0x1f) | param_1 << 0x20 - (unaff_r6 & 0x1f));
  return;
}


