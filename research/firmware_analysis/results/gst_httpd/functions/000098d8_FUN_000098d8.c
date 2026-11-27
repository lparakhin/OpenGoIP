/* 000098d8 FUN_000098d8 */

undefined4 FUN_000098d8(char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined1 uVar4;
  char *local_18;
  char *local_14;
  
  iVar2 = DAT_00009b44;
  local_18 = param_1;
  local_14 = param_2;
  switch(param_1) {
  case (char *)0x81:
  case (char *)0x83:
  case (char *)0x85:
    iVar1 = strncmp((char *)(DAT_00009b44 + 0x200),param_2,0x400);
    if (iVar1 == 0) {
      uVar4 = 0x31;
LAB_0000995c:
      *(undefined1 *)(iVar2 + 0x200) = uVar4;
      *(undefined1 *)(iVar2 + 0x201) = 0;
      return 0;
    }
    break;
  case (char *)0x82:
    iVar1 = strncmp((char *)(DAT_00009b44 + 0x200),param_2,0x400);
    if (iVar1 == 0) {
      uVar4 = 0x30;
      goto LAB_0000995c;
    }
    break;
  case (char *)0x8b:
    strcat(DAT_00009b48,param_2);
    return 0;
  }
  FUN_00015828(DAT_00009b48);
  FUN_00015828(param_2);
  iVar2 = FUN_00009700(DAT_00009b48,&local_14);
  if ((-1 < iVar2) && (iVar2 = FUN_00009700(param_2,&local_18), -1 < iVar2)) {
    if (param_1 == (char *)0x85) {
      pcVar3 = (char *)(uint)((int)local_14 <= (int)local_18);
    }
    else if ((int)param_1 < 0x86) {
      if (param_1 == (char *)0x82) {
        pcVar3 = local_14 + -(int)local_18;
        if (pcVar3 != (char *)0x0) {
          pcVar3 = (char *)0x1;
        }
      }
      else if ((int)param_1 < 0x83) {
        if (param_1 == (char *)0xc) {
          pcVar3 = (char *)(1 - (int)local_14);
          if ((char *)0x1 < local_14) {
            pcVar3 = (char *)0x0;
          }
        }
        else {
          if (param_1 != (char *)0x81) {
            return 0xffffffff;
          }
          pcVar3 = (char *)(uint)(local_14 == local_18);
        }
      }
      else if (param_1 == (char *)0x83) {
        pcVar3 = (char *)(uint)((int)local_18 <= (int)local_14);
      }
      else {
        if (param_1 != (char *)0x84) {
          return 0xffffffff;
        }
        pcVar3 = (char *)(uint)((int)local_18 < (int)local_14);
      }
    }
    else if (param_1 == (char *)0x88) {
      pcVar3 = local_14 + -(int)local_18;
    }
    else if ((int)param_1 < 0x89) {
      if (param_1 == (char *)0x86) {
        pcVar3 = (char *)(uint)((int)local_14 < (int)local_18);
      }
      else {
        if (param_1 != (char *)0x87) {
          return 0xffffffff;
        }
        pcVar3 = local_18 + (int)local_14;
      }
    }
    else if (param_1 == (char *)0x89) {
      pcVar3 = (char *)((int)local_18 * (int)local_14);
    }
    else {
      if (param_1 != (char *)0x8a) {
        return 0xffffffff;
      }
      pcVar3 = (char *)FUN_00015a08(local_14,local_18);
    }
    sprintf(DAT_00009b48,DAT_00009b4c,pcVar3);
    return 0;
  }
  iVar2 = DAT_00009b44;
  if (param_1 == (char *)0x81) {
    uVar4 = 0x30;
  }
  else {
    if (param_1 != (char *)0x82) {
      return 0xffffffff;
    }
    uVar4 = 0x31;
  }
  *(undefined1 *)(DAT_00009b44 + 0x200) = uVar4;
  *(undefined1 *)(iVar2 + 0x201) = 0;
  return 0;
}


