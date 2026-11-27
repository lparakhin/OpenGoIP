/* 00009da0 FUN_00009da0 */

int FUN_00009da0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar2 = strcmp((char *)*param_2,DAT_00009e64 /* "t38fax" */);
  if (iVar2 == 0) {
    cVar1 = '\x0f';
    *(undefined4 *)(param_1 + 0xf0) = 1;
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 3;
  }
  else {
    cVar1 = FUN_00009d50(*(undefined1 *)(param_2 + 1));
    if (cVar1 == -1) {
      return -1;
    }
    *(undefined4 *)(param_1 + 0xf0) = 0;
  }
  iVar3 = 0;
  piVar4 = (int *)(param_1 + 0x1c);
  iVar2 = param_1;
  do {
    iVar5 = *piVar4;
    piVar4 = piVar4 + 3;
    if (iVar5 == 0) {
      *(undefined4 *)(iVar2 + 0x1c) = 1;
      if (iVar3 == 0x10) {
        return -1;
      }
      break;
    }
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 0xc;
  } while (iVar3 < 0x11);
  iVar2 = param_1 + iVar3 * 0xc;
  *(char *)(iVar2 + 0x14) = cVar1;
  *(undefined4 *)(iVar2 + 0x18) = param_4;
  *(undefined4 *)(param_1 + 0x1d8) = 1;
  return iVar3;
}


