/* 0002351c open_dspctl */

void open_dspctl(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
  uVar2 = 8;
  uVar4 = 0;
  if (param_1 == 0) {
    uVar3 = 4;
  }
  else {
    uVar3 = uVar2;
    if (param_1 == 1) {
      uVar4 = 4;
    }
    else if (param_1 == 2) {
      uVar3 = 0xc;
      uVar4 = uVar2;
    }
    else if (param_1 == 3) {
      uVar4 = 0xc;
      uVar3 = 0x10;
    }
    else if (param_1 == 4) {
      uVar4 = 0x10;
      uVar3 = 0x14;
    }
    else if (param_1 == 5) {
      uVar4 = 0x14;
      uVar3 = 0x18;
    }
    else if (param_1 == 6) {
      uVar4 = 0x18;
      uVar3 = 0x1c;
    }
    else if (param_1 == 7) {
      uVar4 = 0x1c;
      uVar3 = 0x20;
    }
  }
  if (uVar3 <= uVar4) {
    return;
  }
  piVar6 = (int *)(DAT_000235d4 + uVar4 * 8);
  iVar5 = uVar3 - uVar4;
  do {
    iVar1 = *piVar6;
    piVar6 = piVar6 + 2;
    if (iVar1 != 0) {
      channel_open_dsp(iVar1,1);
    }
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}


