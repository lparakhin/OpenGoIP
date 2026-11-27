/* 00029538 FUN_00029538 */

undefined4 FUN_00029538(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_lr;
  
  uVar1 = voip_auth_passwd(*(undefined4 *)(param_1 + 0x2ac));
  *(undefined4 *)(param_1 + 0x508) = 0;
  iVar2 = disable_out(param_1);
  if (iVar2 == 0) {
    iVar2 = fw2pstn_auth_mode(param_1);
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
LAB_00029480:
      *(undefined4 *)(param_1 + 0x4f8) = 1;
      *(undefined4 *)(param_1 + 0x4fc) = 0;
      unix_write(param_1,PTR_DAT_000294d0,2);
      _ata_load_state(param_1,PTR_s_VOIP_AUTH_STATE_000294d8,PTR_voip_auth_state_000294dc,
                      DAT_000294e0,1,PTR_s_VoIPAuthToneStart_000294d4,unaff_r4,unaff_r5,unaff_r6,
                      unaff_lr);
      return 0;
    }
    if (iVar2 == 2) {
      iVar2 = voip_trust_list_cmp(param_1);
      if (iVar2 == 0) {
LAB_000294e4:
        unix_write(param_1,PTR_DAT_0002952c,2);
        _ata_load_state(param_1,PTR_s_FXO_IDLE_STATE_00029530,PTR_fxo_idle_state_00029534,0x1e,1,0,
                        unaff_r4,unaff_lr);
        return 0;
      }
    }
    else if (iVar2 == 3) {
      iVar2 = voip_trust_list_cmp(param_1);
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
      if (uVar4 != 0) goto LAB_00029480;
      if (iVar2 == 0 && uVar1 == 0) goto LAB_000294e4;
    }
    else if ((iVar2 == 4) && (iVar2 = voip_trust_list_cmp(param_1), iVar2 != 0)) {
      uVar3 = FUN_00027a24(param_1);
      return uVar3;
    }
    FUN_0002824c(param_1);
    uVar3 = 0;
  }
  else {
    unix_write(param_1,DAT_00029674,2);
    _ata_load_state(param_1,DAT_00029678 /* FXO IDLE STATE */,DAT_0002967c,0x1e,1,0);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


