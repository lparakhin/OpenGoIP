/* 00009660 FUN_00009660 */

void FUN_00009660(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  puVar4 = *(undefined4 **)(param_1[2] + 0xfd4);
  while (puVar4 != (undefined4 *)0x0) {
    puVar1 = puVar4;
    if ((int *)*puVar4 != param_1) {
      puVar1 = (undefined4 *)0x0;
    }
    puVar4 = (undefined4 *)puVar4[0x342];
    if (puVar1 != (undefined4 *)0x0) {
      FUN_0000ad48();
    }
  }
  piVar2 = *(int **)(param_1[2] + 0xfdc);
  if (piVar2 == param_1) {
    *(int *)(param_1[2] + 0xfdc) = param_1[0x3f1];
  }
  else {
    do {
      piVar3 = piVar2;
      piVar2 = (int *)piVar3[0x3f1];
      if (piVar2 == (int *)0x0) goto LAB_000096dc;
    } while (piVar2 != param_1);
    piVar3[0x3f1] = param_1[0x3f1];
  }
LAB_000096dc:
  FUN_0000cccc(*param_1,param_1,DAT_00009700);
  close(*param_1);
  free(param_1);
  return;
}


