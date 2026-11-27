/* 00044f10 FUN_00044f10 */

void FUN_00044f10(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char acStack_38 [36];
  
  iVar3 = *(int *)(param_1 + 0x60c);
  if ((iVar3 != 0) && (*(char *)(iVar3 + 0x270) == '\0')) {
    sprintf(acStack_38,DAT_00044fd8,*(int *)(param_1 + 0x2ac) + 1);
    FUN_00054b2c(acStack_38,param_2);
    FUN_00010278(iVar3,param_2);
    *(undefined4 *)(iVar3 + 0x264) = 0;
    FUN_00052308(0,DAT_00044fdc,DAT_00044fe0,0xe5);
    if (*DAT_00044fe4 == 0) {
      uVar2 = DAT_00044ff4;
      uVar1 = DAT_00044ff0;
      if (*DAT_00044fec == 0) {
        uVar2 = 0xffffffff;
        uVar1 = DAT_00044ff8;
      }
      FUN_00009d44(iVar3,uVar1,uVar2);
    }
    else {
      FUN_0004de34(iVar3,DAT_00044fe8,0);
    }
    FUN_00010634(iVar3);
  }
  return;
}


