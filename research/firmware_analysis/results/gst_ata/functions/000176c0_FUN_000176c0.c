/* 000176c0 FUN_000176c0 */

undefined8 FUN_000176c0(int *param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *local_18;
  uint local_14;
  undefined4 uStack_10;
  
  local_18 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  iVar2 = FUN_0004e6f0(*(undefined4 *)(*DAT_00017a30 + *param_1 * 4),
                       *(undefined4 *)(*DAT_00017a34 + *param_1 * 4),&local_14,&local_18);
  uVar1 = DAT_00017a38;
  if ((iVar2 != 0) || ((local_14 & 0xff000000) == 0)) {
    uVar3 = 0xffffffff;
    goto LAB_00017a2c;
  }
  param_1[1] = (int)local_18;
  uVar3 = 0;
  if ((local_14 & DAT_00017a3c) == uVar1) {
    iVar2 = 1;
    goto LAB_00017754;
  }
  if ((local_14 & DAT_00017a40) == DAT_00017a44) {
    param_1[3] = 0;
    goto LAB_00017a2c;
  }
  if ((local_14 & DAT_00017a48) == DAT_00017a4c) {
    iVar2 = 2;
    goto LAB_00017754;
  }
  if ((local_14 & DAT_00017a50) == DAT_00017a54) {
    switch(local_14 & 0xff) {
    case 0:
      iVar2 = 3;
      break;
    case 1:
      iVar2 = 4;
      break;
    case 2:
      iVar2 = 5;
      break;
    case 3:
      iVar2 = 6;
      break;
    case 4:
      iVar2 = 7;
      break;
    case 5:
      iVar2 = 8;
      break;
    case 6:
      iVar2 = 9;
      break;
    case 7:
      iVar2 = 10;
      break;
    case 8:
      iVar2 = 0xb;
      break;
    case 9:
      iVar2 = 0xc;
      break;
    case 10:
      iVar2 = 0xd;
      break;
    case 0xb:
      iVar2 = 0xe;
      break;
    case 0xc:
      iVar2 = 0xf;
      break;
    case 0xd:
      iVar2 = 0x10;
      break;
    case 0xe:
      iVar2 = 0x11;
      break;
    case 0xf:
      iVar2 = 0x12;
      break;
    default:
      goto switchD_00017778_caseD_10;
    case 0x26:
      iVar2 = 0x13;
    }
    goto LAB_00017828;
  }
  if ((local_14 & DAT_00017a58) == DAT_00017a5c) {
    iVar2 = 0x14;
  }
  else if ((local_14 & DAT_00017a60) == DAT_00017a64) {
    iVar2 = 0x1c;
  }
  else {
    if ((local_14 & DAT_00017a68) != 0x1040000) {
      if ((local_14 & DAT_00017a6c) == 0x1080000) {
        iVar2 = 0x16;
LAB_00017828:
        param_1[3] = iVar2;
      }
      else {
        if ((local_14 & DAT_00017a70) == 0x1100000) {
          iVar2 = 0x17;
          goto LAB_00017828;
        }
        if ((local_14 & DAT_00017a74) == DAT_00017a78) {
          iVar2 = 0x18;
          goto LAB_00017828;
        }
        if ((local_14 & DAT_00017a7c) == DAT_00017a80) {
          iVar2 = 0x19;
          goto LAB_00017828;
        }
        if ((local_14 & DAT_00017a84) == DAT_00017a88) {
          iVar2 = 0x1a;
          goto LAB_00017828;
        }
        if ((local_14 & DAT_00017a8c) == DAT_00017a90) {
          iVar2 = 0x1b;
          goto LAB_00017828;
        }
        if ((local_14 & DAT_00017a94) == DAT_00017a98) {
          iVar2 = 0x1d;
          goto LAB_00017828;
        }
        if ((local_14 & DAT_00017a9c) == DAT_00017aa0) {
          iVar2 = 0x1e;
          goto LAB_00017828;
        }
        if ((local_14 & DAT_00017aa4) == DAT_00017aa8) {
          iVar2 = 0x1f;
          goto LAB_00017828;
        }
        if ((local_14 & DAT_00017aa4) == DAT_00017aac) {
          iVar2 = 0x21;
          goto LAB_00017828;
        }
        if ((local_14 & DAT_00017ab0) == DAT_00017ab4) {
          iVar2 = 0x22;
          goto LAB_00017828;
        }
        if ((local_14 & DAT_00017a68) == 0x2040000) {
          iVar2 = 0x23;
          goto LAB_00017828;
        }
        if ((local_14 & DAT_00017a6c) == 0x2080000) {
          param_1[3] = 0x24;
          param_1[2] = local_14 & 0xffff;
        }
        else if ((local_14 & DAT_00017a70) == 0x2100000) {
          iVar2 = 0x25;
          goto LAB_00017828;
        }
      }
switchD_00017778_caseD_10:
      uVar3 = 0;
      goto LAB_00017a2c;
    }
    iVar2 = 0x15;
  }
LAB_00017754:
  param_1[3] = iVar2;
LAB_00017a2c:
  return CONCAT44(local_18,uVar3);
}


