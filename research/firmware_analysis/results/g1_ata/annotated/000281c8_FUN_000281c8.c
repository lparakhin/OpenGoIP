/* 000281c8 FUN_000281c8 */

void FUN_000281c8(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = DAT_00028260 /* "LINE%d_GSM_MODULE" */;
  iVar3 = *(int *)(param_1 + 0x244) + 1;
  *(int *)(param_1 + 0x244) = iVar3;
  if ((iVar3 == 1) &&
     ((pcVar1 = (char *)FUN_0002540c(uVar2,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1),
      pcVar1 == (char *)0x0 || (*pcVar1 == '\0')))) {
    FUN_00009e38(param_1,3,0xffffffff);
  }
  uVar2 = FUN_000446dc(*(undefined4 *)(param_1 + 0x244),10);
  *(undefined4 *)(param_1 + 0x244) = uVar2;
  FUN_0003b034(param_1,DAT_00028264 /* "GSM IDLE STATE" */,DAT_00028268,0x78,1,0);
  return;
}


