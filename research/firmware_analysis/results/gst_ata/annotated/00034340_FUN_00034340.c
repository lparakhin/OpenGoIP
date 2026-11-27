/* 00034340 FUN_00034340 */

void FUN_00034340(int param_1,undefined1 param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  
  if (param_1 < 8) {
    if (param_1 == 0) {
      *DAT_000347c4 = param_2;
    }
    else if (param_1 == 1) {
      DAT_000347c4[8] = param_2;
    }
    else if (param_1 == 2) {
      DAT_000347c4[0x10] = param_2;
    }
    else if (param_1 == 3) {
      DAT_000347c4[0x18] = param_2;
    }
    else if (param_1 == 4) {
      DAT_000347c4[0x20] = param_2;
    }
    else if (param_1 == 5) {
      DAT_000347c4[0x28] = param_2;
    }
    else if (param_1 == 6) {
      DAT_000347c4[0x30] = param_2;
    }
    else if (param_1 == 7) {
      DAT_000347c4[0x38] = param_2;
    }
    puVar1 = DAT_000347c4;
    FUN_00032ee8(0,DAT_000347c8,*DAT_000347c4);
    FUN_00032ee8(0,DAT_000347cc,puVar1[8]);
    FUN_00032ee8(0,DAT_000347d0,puVar1[0x10]);
    FUN_00032ee8(0,DAT_000347d4,puVar1[0x18]);
    FUN_00032ee8(0,DAT_000347d8,puVar1[0x20]);
    FUN_00032ee8(0,DAT_000347dc,puVar1[0x28]);
    FUN_00032ee8(0,DAT_000347e0,puVar1[0x30]);
    FUN_00032ee8(0,DAT_000347e4,puVar1[0x38]);
    FUN_00032ee8(0,DAT_000347e8,1);
    uVar2 = DAT_000347e8;
  }
  else if (param_1 - 8U < 8) {
    if (param_1 == 8) {
      DAT_000347c4[1] = param_2;
    }
    else if (param_1 == 9) {
      DAT_000347c4[9] = param_2;
    }
    else if (param_1 == 10) {
      DAT_000347c4[0x11] = param_2;
    }
    else if (param_1 == 0xb) {
      DAT_000347c4[0x19] = param_2;
    }
    else if (param_1 == 0xc) {
      DAT_000347c4[0x21] = param_2;
    }
    else if (param_1 == 0xd) {
      DAT_000347c4[0x29] = param_2;
    }
    else if (param_1 == 0xe) {
      DAT_000347c4[0x31] = param_2;
    }
    else {
      DAT_000347c4[0x39] = param_2;
    }
    puVar1 = DAT_000347c4;
    FUN_00032ee8(0,DAT_000347c8,DAT_000347c4[1]);
    FUN_00032ee8(0,DAT_000347cc,puVar1[9]);
    FUN_00032ee8(0,DAT_000347d0,puVar1[0x11]);
    FUN_00032ee8(0,DAT_000347d4,puVar1[0x19]);
    FUN_00032ee8(0,DAT_000347d8,puVar1[0x21]);
    FUN_00032ee8(0,DAT_000347dc,puVar1[0x29]);
    FUN_00032ee8(0,DAT_000347e0,puVar1[0x31]);
    FUN_00032ee8(0,DAT_000347e4,puVar1[0x39]);
    FUN_00032ee8(0,DAT_000347ec,1);
    uVar2 = DAT_000347ec;
  }
  else if (param_1 - 0x10U < 8) {
    if (param_1 == 0x10) {
      DAT_000347c4[2] = param_2;
    }
    else if (param_1 == 0x11) {
      DAT_000347c4[10] = param_2;
    }
    else if (param_1 == 0x12) {
      DAT_000347c4[0x12] = param_2;
    }
    else if (param_1 == 0x13) {
      DAT_000347c4[0x1a] = param_2;
    }
    else if (param_1 == 0x14) {
      DAT_000347c4[0x22] = param_2;
    }
    else if (param_1 == 0x15) {
      DAT_000347c4[0x2a] = param_2;
    }
    else if (param_1 == 0x16) {
      DAT_000347c4[0x32] = param_2;
    }
    else {
      DAT_000347c4[0x3a] = param_2;
    }
    puVar1 = DAT_000347c4;
    FUN_00032ee8(0,DAT_000347f0,DAT_000347c4[2]);
    FUN_00032ee8(0,DAT_000347f4,puVar1[10]);
    FUN_00032ee8(0,DAT_000347f8,puVar1[0x12]);
    FUN_00032ee8(0,DAT_000347fc,puVar1[0x1a]);
    FUN_00032ee8(0,DAT_00034800,puVar1[0x22]);
    FUN_00032ee8(0,DAT_00034804,puVar1[0x2a]);
    FUN_00032ee8(0,DAT_00034808,puVar1[0x32]);
    FUN_00032ee8(0,DAT_0003480c,puVar1[0x3a]);
    FUN_00032ee8(0,DAT_00034810,1);
    uVar2 = DAT_00034810;
  }
  else {
    if (7 < param_1 - 0x18U) {
      return;
    }
    if (param_1 == 0x18) {
      DAT_000347c4[3] = param_2;
    }
    else if (param_1 == 0x19) {
      DAT_000347c4[0xb] = param_2;
    }
    else if (param_1 == 0x1a) {
      DAT_000347c4[0x13] = param_2;
    }
    else if (param_1 == 0x1b) {
      DAT_000347c4[0x1b] = param_2;
    }
    else if (param_1 == 0x1c) {
      DAT_000347c4[0x23] = param_2;
    }
    else if (param_1 == 0x1d) {
      DAT_000347c4[0x2b] = param_2;
    }
    else if (param_1 == 0x1e) {
      DAT_000347c4[0x33] = param_2;
    }
    else {
      DAT_000347c4[0x3b] = param_2;
    }
    puVar1 = DAT_000347c4;
    FUN_00032ee8(0,DAT_000347f0,DAT_000347c4[3]);
    FUN_00032ee8(0,DAT_000347f4,puVar1[0xb]);
    FUN_00032ee8(0,DAT_000347f8,puVar1[0x13]);
    FUN_00032ee8(0,DAT_000347fc,puVar1[0x1b]);
    FUN_00032ee8(0,DAT_00034800,puVar1[0x23]);
    FUN_00032ee8(0,DAT_00034804,puVar1[0x2b]);
    FUN_00032ee8(0,DAT_00034808,puVar1[0x33]);
    FUN_00032ee8(0,DAT_0003480c,puVar1[0x3b]);
    FUN_00032ee8(0,DAT_00034814,1);
    uVar2 = DAT_00034814;
  }
  FUN_00032ee8(0,uVar2,0);
  return;
}


