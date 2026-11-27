/* 00035d54 FUN_00035d54 */

void FUN_00035d54(int param_1)

{
  char *pcVar1;
  uint uVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  int iVar4;
  
  FUN_00055218(*(undefined4 *)(param_1 + 0x110),1);
  pcVar1 = (char *)FUN_00031390(DAT_00035ec8 /* "LINE%d_GSM_MODULE" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    FUN_00009e94(param_1,2,0xffffffff);
  }
  else {
    iVar4 = *DAT_00035ecc;
    uVar2 = *(int *)(param_1 + 0x1bc) + 1;
    *(uint *)(param_1 + 0x1bc) = uVar2;
    if (iVar4 == 0) {
      FUN_00058768(uVar2,5);
      *(undefined4 *)(param_1 + 0x1bc) = extraout_r1;
      iVar4 = FUN_00023384(*(undefined4 *)(param_1 + 0x154));
      if (2 < iVar4) {
        return;
      }
      iVar4 = *(int *)(param_1 + 0x1bc);
      if (iVar4 == 0 || iVar4 == 2) {
        FUN_00009e94(param_1,4,0xffffffff);
        uVar3 = DAT_00035ed4 /* "AT+QCFG=\"ims\"" */;
        if (*DAT_00035ed0 == 0) {
          return;
        }
LAB_00035ebc:
        FUN_00009d44(param_1,uVar3,0xffffffff);
        return;
      }
      if (iVar4 != 1 && iVar4 != 3) {
        if (iVar4 != 4) {
          return;
        }
        FUN_00009d44(param_1,DAT_00035ed8 /* "AT+CGREG?" */,0xffffffff);
        uVar3 = DAT_00035ee0 /* "AT+CGATT?" */;
        if (*DAT_00035edc != 0) {
          return;
        }
        goto LAB_00035ebc;
      }
    }
    else {
      uVar2 = uVar2 & 0x80000003;
      if ((int)uVar2 < 0) {
        uVar2 = ~(~((uVar2 - 1) * 0x40000000) >> 0x1e) + 1;
      }
      *(uint *)(param_1 + 0x1bc) = uVar2;
      iVar4 = FUN_00023384(*(undefined4 *)(param_1 + 0x154));
      if (2 < iVar4) {
        return;
      }
      iVar4 = *(int *)(param_1 + 0x1bc);
      if (iVar4 == 0 || iVar4 == 2) {
        uVar3 = 4;
        goto LAB_00035e00;
      }
      if (iVar4 != 1 && iVar4 != 3) {
        return;
      }
    }
  }
  uVar3 = 3;
LAB_00035e00:
  FUN_00009e94(param_1,uVar3,0xffffffff);
  return;
}


