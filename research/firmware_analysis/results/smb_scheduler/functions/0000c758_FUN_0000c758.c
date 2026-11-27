/* 0000c758 FUN_0000c758 */

void FUN_0000c758(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return;
  }
  switch(param_2) {
  case 1:
    *(undefined4 *)(param_1 + 0x4c) = 0;
    return;
  case 3:
    *(undefined4 *)(param_1 + 0x70) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    return;
  case 4:
    *(undefined4 *)(param_1 + 0xe0) = 0;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    return;
  case 5:
    *(undefined4 *)(param_1 + 0x88) = 0;
    return;
  case 6:
    *(undefined4 *)(param_1 + 0x98) = 0;
    return;
  case 7:
    *(undefined4 *)(param_1 + 0xa4) = 0;
    return;
  case 8:
    *(undefined4 *)(param_1 + 0xb0) = 0;
    return;
  case 0xb:
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined4 *)(param_1 + 0xbc) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined4 *)(param_1 + 0x70) = 0;
    return;
  case 0xc:
    *(undefined4 *)(param_1 + 0xe0) = 0;
    *(undefined4 *)(param_1 + 200) = 0;
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
  return;
}


