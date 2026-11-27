/* 0000a510 FUN_0000a510 */

char FUN_0000a510(int param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x26c);
  if (iVar1 == 0 && param_2 == -1) {
    uVar2 = 1;
  }
  else if (iVar1 == 1 && param_2 == '\x10') {
    uVar2 = 2;
  }
  else if (iVar1 == 2) {
    param_2 = '\x11';
    uVar2 = 3;
  }
  else {
    uVar2 = 0;
    if (iVar1 == 3) {
      param_2 = -2;
    }
  }
  *(undefined4 *)(param_1 + 0x26c) = uVar2;
  return param_2;
}


