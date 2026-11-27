/* 0000d208 FUN_0000d208 */

undefined4 FUN_0000d208(undefined1 *param_1,undefined1 *param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  char cVar3;
  
  switch(*(undefined4 *)(param_1 + 4)) {
  case 0:
    uVar2 = 0;
    cVar3 = '\0';
    goto LAB_0000d250;
  case 1:
    uVar2 = 0xa0;
    break;
  case 2:
    uVar2 = 0x140;
    break;
  case 3:
    uVar2 = 0x1e0;
    break;
  case 4:
    uVar2 = 0x280;
    break;
  case 5:
    usleep(15000);
  case 6:
  case 7:
    uVar2 = 800;
    cVar3 = '\x01';
    goto LAB_0000d250;
  default:
    return 0xffffffff;
  }
  cVar3 = '\0';
  usleep(15000);
LAB_0000d250:
  *param_2 = *param_1;
  bVar1 = param_1[8];
  param_2[2] = (char)((uint)uVar2 >> 8);
  param_2[1] = bVar1 & 0x3f | cVar3 << 7;
  param_2[3] = (char)uVar2;
  *param_3 = 4;
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return uVar2;
}


