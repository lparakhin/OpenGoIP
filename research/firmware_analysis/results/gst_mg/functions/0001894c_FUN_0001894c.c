/* 0001894c FUN_0001894c */

void FUN_0001894c(short *param_1,undefined2 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  
  iVar2 = *param_1 + -0x20;
  if ((int)*param_1 + 0x7fe0U < 0x10000) {
    iVar2 = iVar2 * 0x4000000;
    iVar3 = DAT_00018fc4;
    if (iVar2 >> 0x10 != DAT_00018f7c) {
      iVar3 = DAT_00018fcc;
      uVar1 = DAT_00018fc8;
      if (iVar2 >> 0x10 != -0x8000) goto LAB_00018974;
      goto LAB_00018dac;
    }
LAB_00018998:
    uVar5 = (undefined2)iVar3;
  }
  else {
    if (iVar2 < 1) {
      iVar2 = 0;
    }
    else {
      iVar2 = -0x4000000;
    }
LAB_00018974:
    iVar3 = (iVar2 >> 0x10) * 0x3333 + 0x4000;
    if (-1 < iVar3) {
      iVar3 = (iVar3 * 2 >> 0x10) << 1;
      goto LAB_00018998;
    }
    iVar3 = (int)(~((uint)(((iVar2 >> 0x10) * -0x3333 + -0x4001) * 2) >> 0x10) << 0x10) >> 0xf;
    uVar1 = iVar3 + 0x8000;
LAB_00018dac:
    if (uVar1 < 0x10000) goto LAB_00018998;
    uVar5 = (undefined2)DAT_00018f7c;
    if (iVar3 < 1) {
      uVar5 = 0x8000;
    }
  }
  *param_2 = uVar5;
  iVar2 = param_1[1] + -0x20;
  if ((int)param_1[1] + 0x7fe0U < 0x10000) {
    iVar2 = iVar2 * 0x4000000;
    iVar3 = DAT_00018fc4;
    if (iVar2 >> 0x10 != DAT_00018f7c) {
      uVar1 = DAT_00018fc8;
      iVar3 = DAT_00018fcc;
      if (iVar2 >> 0x10 != -0x8000) goto LAB_000189cc;
      goto LAB_00018d68;
    }
LAB_000189f0:
    uVar5 = (undefined2)iVar3;
  }
  else {
    if (iVar2 < 1) {
      iVar2 = 0;
    }
    else {
      iVar2 = -0x4000000;
    }
LAB_000189cc:
    iVar3 = (iVar2 >> 0x10) * 0x3333 + 0x4000;
    if (-1 < iVar3) {
      iVar3 = (iVar3 * 2 >> 0x10) << 1;
      goto LAB_000189f0;
    }
    iVar3 = (int)(~((uint)(((iVar2 >> 0x10) * -0x3333 + -0x4001) * 2) >> 0x10) << 0x10) >> 0xf;
    uVar1 = iVar3 + 0x8000;
LAB_00018d68:
    if (uVar1 < 0x10000) goto LAB_000189f0;
    iVar2 = iVar3;
    if (0 < iVar3) {
      iVar2 = DAT_00018f7c;
    }
    uVar5 = (undefined2)iVar2;
    if (iVar3 < 1) {
      uVar5 = 0x8000;
    }
  }
  param_2[1] = uVar5;
  iVar2 = param_1[2] + -0x10;
  if ((int)param_1[2] + 0x7ff0U < 0x10000) {
    iVar3 = iVar2 * 0x4000000 >> 0x10;
    iVar4 = iVar3 + -0x1000;
    iVar2 = DAT_00018fcc;
    uVar1 = DAT_00018fc8;
    if (iVar4 != -0x8000 && iVar3 + 0x7000 < 0 == SCARRY4(iVar4,0x8000)) {
      iVar3 = iVar4 * 0x10000 >> 0x10;
      iVar2 = iVar3 * DAT_00018fe0 + 0x4000;
      if (iVar2 < 0) goto LAB_00018a28;
      iVar2 = (iVar2 >> 0xf) * 2;
      uVar1 = iVar2 + 0x8000;
    }
  }
  else {
    iVar3 = DAT_00018f78;
    if (0 < iVar2) {
      iVar3 = DAT_00018f74;
    }
LAB_00018a28:
    iVar2 = (int)(~((uint)((iVar3 * -0x3333 + -0x4001) * 2) >> 0x10) << 0x10) >> 0xf;
    uVar1 = iVar2 + 0x8000;
  }
  if (uVar1 < 0x10000) {
    uVar5 = (undefined2)iVar2;
  }
  else {
    uVar5 = (undefined2)DAT_00018f7c;
    if (iVar2 < 1) {
      uVar5 = 0x8000;
    }
  }
  param_2[2] = uVar5;
  iVar2 = param_1[3] + -0x10;
  if ((int)param_1[3] + 0x7ff0U < 0x10000) {
    iVar3 = (iVar2 * 0x4000000 >> 0x10) + 0x1400;
    iVar2 = DAT_00018fc4;
    uVar1 = DAT_00018fc0;
    if (iVar3 <= DAT_00018f9c) {
      iVar2 = iVar3 * 0x10000 >> 0x10;
      iVar3 = iVar2 * DAT_00018fe0 + 0x4000;
      if (-1 < iVar3) goto LAB_00018aa0;
      iVar2 = (~(iVar2 * -0x3333 + -0x4001 >> 0xf) << 0x10) >> 0xf;
      uVar1 = iVar2 + 0x8000;
    }
  }
  else {
    iVar3 = DAT_00018f84;
    if (0 < iVar2) {
      iVar3 = DAT_00018f80;
    }
LAB_00018aa0:
    iVar2 = (iVar3 >> 0xf) * 2;
    uVar1 = iVar2 + 0x8000;
  }
  if (uVar1 < 0x10000) {
    uVar5 = (undefined2)iVar2;
  }
  else {
    uVar5 = (undefined2)DAT_00018f7c;
    if (iVar2 < 1) {
      uVar5 = 0x8000;
    }
  }
  param_2[3] = uVar5;
  iVar2 = param_1[4] + -8;
  if ((int)param_1[4] + 0x7ff8U < 0x10000) {
    iVar3 = iVar2 * 0x4000000 >> 0x10;
    iVar4 = iVar3 + -0xbc;
    uVar1 = DAT_00018fa8;
    iVar2 = DAT_00018fac;
    if (iVar4 != -0x8000 && iVar3 + 0x7f44 < 0 == SCARRY4(iVar4,0x8000)) {
      iVar3 = iVar4 * 0x10000 >> 0x10;
      iVar2 = iVar3 * DAT_00018fe4 + 0x4000;
      if (iVar2 < 0) goto LAB_00018afc;
      iVar2 = (iVar2 * 2 >> 0x10) * 2;
      uVar1 = iVar2 + 0x8000;
    }
  }
  else {
    iVar3 = DAT_00018f88;
    if (iVar2 < 1) {
      iVar3 = -0xbc;
    }
LAB_00018afc:
    iVar2 = (int)(~((uint)((iVar3 * -0x4b17 + -0x4001) * 2) >> 0x10) << 0x10) >> 0xf;
    uVar1 = iVar2 + 0x8000;
  }
  if (uVar1 < 0x10000) {
    uVar5 = (undefined2)iVar2;
  }
  else {
    uVar5 = (undefined2)DAT_00018f7c;
    if (iVar2 < 1) {
      uVar5 = 0x8000;
    }
  }
  param_2[4] = uVar5;
  iVar2 = param_1[5] + -8;
  if ((int)param_1[5] + 0x7ff8U < 0x10000) {
    iVar3 = (iVar2 * 0x4000000 >> 0x10) + 0xe00;
    iVar2 = DAT_00018fa4;
    uVar1 = DAT_00018fa0;
    if (iVar3 <= DAT_00018f9c) {
      iVar2 = iVar3 * 0x10000 >> 0x10;
      iVar3 = iVar2 * DAT_00018fdc + 0x4000;
      if (-1 < iVar3) goto LAB_00018b7c;
      iVar2 = (~(iVar2 * -0x4444 + -0x4001 >> 0xf) << 0x10) >> 0xf;
      uVar1 = iVar2 + 0x8000;
    }
  }
  else {
    iVar3 = DAT_00018f90;
    if (0 < iVar2) {
      iVar3 = DAT_00018f8c;
    }
LAB_00018b7c:
    iVar2 = ((iVar3 << 1) >> 0x10) * 2;
    uVar1 = iVar2 + 0x8000;
  }
  if (uVar1 < 0x10000) {
    uVar5 = (undefined2)iVar2;
  }
  else {
    uVar5 = (undefined2)DAT_00018f7c;
    if (iVar2 < 1) {
      uVar5 = 0x8000;
    }
  }
  param_2[5] = uVar5;
  iVar2 = param_1[6] + -4;
  if ((int)param_1[6] + 0x7ffcU < 0x10000) {
    iVar3 = (iVar2 * 0x4000000 >> 0x10) + 0x2aa;
    uVar1 = DAT_00018fb0;
    iVar2 = DAT_00018fb4;
    if (iVar3 <= DAT_00018f9c) {
      iVar3 = iVar3 * 0x10000 >> 0x10;
      iVar4 = iVar3 * DAT_00018fd0 + 0x4000;
      if (-1 < iVar4) goto LAB_00018ddc;
      goto LAB_00018bd8;
    }
  }
  else {
    iVar3 = DAT_00018f98;
    iVar4 = DAT_00018f94;
    if (iVar2 < 1) {
LAB_00018ddc:
      iVar2 = ((iVar4 << 1) >> 0x10) * 2;
      uVar1 = iVar2 + 0x8000;
    }
    else {
LAB_00018bd8:
      iVar2 = (~(iVar3 * -0x7ade + -0x4001 >> 0xf) << 0x10) >> 0xf;
      uVar1 = iVar2 + 0x8000;
    }
  }
  if (uVar1 < 0x10000) {
    uVar5 = (undefined2)iVar2;
  }
  else {
    uVar5 = (undefined2)DAT_00018f7c;
    if (iVar2 < 1) {
      uVar5 = 0x8000;
    }
  }
  param_2[6] = uVar5;
  iVar2 = param_1[7] + -4;
  if ((int)param_1[7] + 0x7ffcU < 0x10000) {
    iVar3 = (iVar2 * 0x4000000 >> 0x10) + 0x8f0;
    uVar1 = DAT_00018fd4;
    iVar2 = DAT_00018fd8;
    if (DAT_00018f9c < iVar3) goto LAB_00018cd0;
    iVar2 = iVar3 * 0x10000 >> 0x10;
    iVar3 = iVar2 * DAT_00018fe8 + 0x4000;
    if (iVar3 < 0) {
      iVar2 = (~(iVar2 * -0x740c + -0x4001 >> 0xf) << 0x10) >> 0xf;
      uVar1 = iVar2 + 0x8000;
      goto LAB_00018cd0;
    }
  }
  else {
    iVar3 = DAT_00018fbc;
    if (iVar2 < 1) {
      iVar3 = DAT_00018fb8;
    }
  }
  iVar2 = ((iVar3 << 1) >> 0x10) * 2;
  uVar1 = iVar2 + 0x8000;
LAB_00018cd0:
  if (uVar1 < 0x10000) {
    uVar5 = (undefined2)iVar2;
  }
  else {
    uVar5 = (undefined2)DAT_00018f7c;
    if (iVar2 < 1) {
      uVar5 = 0x8000;
    }
  }
  param_2[7] = uVar5;
  return;
}


