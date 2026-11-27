/* 000207a0 FUN_000207a0 */

undefined4 FUN_000207a0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_lr;
  
  uVar1 = FUN_000254d4(*(undefined4 *)(param_1 + 0x2a4));
  *(undefined4 *)(param_1 + 0x4fc) = 0;
  iVar2 = FUN_0002545c(param_1);
  if (iVar2 == 0) {
    iVar2 = FUN_00025a5c(param_1);
    uVar4 = uVar1;
    if (uVar1 != 0) {
      uVar4 = 1;
    }
    if (iVar2 == 1) {
      uVar4 = uVar4 & 1;
    }
    else {
      uVar4 = 0;
    }
    if (uVar4 != 0) {
LAB_000206fc:
      *(undefined4 *)(param_1 + 0x4f4) = 0;
      *(undefined4 *)(param_1 + 0x4f0) = 1;
      FUN_0003b034(param_1,PTR_s_VOIP_AUTH_STATE_00020740,PTR_PTR_00020744,DAT_00020748,1,
                   PTR_s_VoIPAuthToneStart_0002073c,unaff_r4,unaff_lr);
      return 0;
    }
    if (iVar2 == 2) {
      iVar2 = FUN_00025950(param_1);
      if (iVar2 == 0) {
LAB_0002074c:
        FUN_0002512c(param_1,PTR_DAT_00020794,2);
        FUN_0003b034(param_1,PTR_s_FXO_IDLE_STATE_00020798,PTR_PTR_0002079c,0x1e,1,0,unaff_r4,
                     unaff_lr);
        return 0;
      }
    }
    else if (iVar2 == 3) {
      iVar2 = FUN_00025950(param_1);
      uVar4 = uVar1;
      if (uVar1 != 0) {
        uVar4 = 1;
      }
      if (iVar2 == 0) {
        uVar4 = uVar4 & 1;
      }
      else {
        uVar4 = 0;
      }
      if (uVar4 != 0) goto LAB_000206fc;
      if (iVar2 == 0 && uVar1 == 0) goto LAB_0002074c;
    }
    else if ((iVar2 == 4) && (iVar2 = FUN_00025950(param_1), iVar2 != 0)) {
      uVar3 = FUN_0001ed0c(param_1);
      return uVar3;
    }
    FUN_0001f4e8(param_1);
    uVar3 = 0;
  }
  else {
    FUN_0002512c(param_1,DAT_000208dc,2);
    FUN_0003b034(param_1,DAT_000208e0 /* "FXO IDLE STATE" */,DAT_000208e4,0x1e,1,0);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


