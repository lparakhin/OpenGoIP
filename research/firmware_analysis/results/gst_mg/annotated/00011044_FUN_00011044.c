/* 00011044 FUN_00011044 */

undefined4 FUN_00011044(undefined4 *param_1,undefined1 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  switch(param_1[1]) {
  case 0:
    uVar4 = 0;
    uVar3 = 0;
    bVar2 = 0;
    uVar1 = 0;
    break;
  case 1:
    usleep(DAT_00011174);
    uVar1 = 0xa0;
    uVar3 = 0;
    bVar2 = 0;
    uVar4 = uVar1;
    break;
  case 2:
    usleep(DAT_00011174);
    uVar3 = 1;
    bVar2 = 0;
    uVar1 = 0x140;
    uVar4 = 0x40;
    break;
  case 3:
    usleep(DAT_00011174);
    uVar3 = 1;
    bVar2 = 0;
    uVar1 = 0x1e0;
    uVar4 = 0xe0;
    break;
  case 4:
    usleep(DAT_00011174);
    uVar3 = 2;
    bVar2 = 0;
    uVar1 = 0x280;
    uVar4 = 0x80;
    break;
  case 5:
    usleep(DAT_00011174);
    uVar3 = 3;
    bVar2 = 0x80;
    uVar1 = 800;
    uVar4 = 0x20;
    break;
  case 6:
  case 7:
    uVar3 = 3;
    bVar2 = 0x80;
    uVar1 = 800;
    uVar4 = 0x20;
    break;
  default:
    return 0xffffffff;
  }
  *param_2 = (char)*param_1;
  uVar5 = param_1[2];
  param_2[2] = uVar3;
  param_2[3] = (char)uVar4;
  param_2[1] = bVar2 | (byte)uVar5 & 0x3f;
  *param_3 = 4;
  param_1[1] = param_1[1] + 1;
  return uVar1;
}


