/* 0000d0e0 FUN_0000d0e0 */

undefined4 * FUN_0000d0e0(undefined1 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)malloc(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    switch(param_1) {
    case 0x23:
      uVar2 = 0xb;
      break;
    default:
      return (undefined4 *)0x0;
    case 0x2a:
      uVar2 = 10;
      break;
    case 0x30:
      uVar2 = 0;
      break;
    case 0x31:
      uVar2 = 1;
      break;
    case 0x32:
      uVar2 = 2;
      break;
    case 0x33:
      uVar2 = 3;
      break;
    case 0x34:
      uVar2 = 4;
      break;
    case 0x35:
      uVar2 = 5;
      break;
    case 0x36:
      uVar2 = 6;
      break;
    case 0x37:
      uVar2 = 7;
      break;
    case 0x38:
      uVar2 = 8;
      break;
    case 0x39:
      uVar2 = 9;
    }
    *puVar1 = uVar2;
    puVar1[1] = 0;
    puVar1[2] = 0xd;
  }
  return puVar1;
}


