/* 00013fc8 FUN_00013fc8 */

undefined4 FUN_00013fc8(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  void *pvVar4;
  code *pcVar5;
  uint uVar6;
  char *__s1;
  undefined4 *puVar7;
  
  __s1 = (char *)*param_2;
  iVar3 = strcasecmp(__s1,DAT_000141d4 /* "rfc2833" */);
  if (iVar3 == 0) {
    param_1[2] = (uint)*(byte *)(param_2 + 1);
    return 1;
  }
  iVar3 = strcasecmp(__s1,DAT_000141d8 /* "rfc3389" */);
  if (iVar3 == 0) {
    param_1[3] = (uint)*(byte *)(param_2 + 1);
    return 1;
  }
  puVar7 = (undefined4 *)**(int **)(*param_1 + 0x1c);
  piVar1 = *(int **)(*param_1 + 0x1c);
  while( true ) {
    if (puVar7 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
    iVar3 = strcmp((char *)*puVar7,__s1);
    if ((iVar3 == 0) &&
       ((iVar3 = strcmp(__s1,DAT_000141dc /* "t38fax" */), iVar3 != 0 ||
        ((*(char *)(puVar7 + 1) == *(char *)(param_2 + 1) && (((param_2[2] ^ puVar7[2]) & 2) == 0)))
        ))) break;
    puVar7 = (undefined4 *)piVar1[9];
    piVar1 = piVar1 + 9;
  }
  if (piVar1 == (int *)0x0) {
    return 0xffffffff;
  }
  if ((param_1[10] != 0) && (pcVar5 = *(code **)(param_1[10] + 0x20), pcVar5 != (code *)0x0)) {
    (*pcVar5)(param_1);
  }
  if (param_1[0xd] == 0) {
    pvVar4 = malloc(0x20);
    param_1[0xd] = (int)pvVar4;
  }
  else {
    FUN_00019c08();
  }
  if (piVar1[1] == 0x950000) {
    FUN_00019b6c(param_1[0xd],param_2);
    iVar3 = param_1[0xd];
    if (*(short *)(iVar3 + 0x10) == 0) {
      *(undefined2 *)(iVar3 + 0x10) = *(undefined2 *)(*piVar1 + 0x10);
      iVar3 = param_1[0xd];
    }
    if (*(short *)(iVar3 + 0x14) == 0) {
      *(undefined2 *)(iVar3 + 0x14) = *(undefined2 *)(*piVar1 + 0x14);
    }
    param_1[10] = (int)piVar1;
    return 0;
  }
  uVar6 = (uint)*(ushort *)(param_2 + 5);
  if (uVar6 == 0) {
    uVar2 = FUN_00013f6c(piVar1);
    *(undefined2 *)(param_2 + 5) = uVar2;
  }
  else if ((piVar1[4] < (int)uVar6) || ((int)uVar6 < piVar1[3])) {
    *(short *)(param_2 + 5) = (short)piVar1[2];
  }
  FUN_00019b6c(param_1[0xd],*piVar1);
  *(undefined2 *)(param_1[0xd] + 0x14) = *(undefined2 *)(param_2 + 5);
  if (*(char *)(param_2 + 1) != '\0') {
    *(char *)(param_1[0xd] + 4) = *(char *)(param_2 + 1);
  }
  FUN_00019b6c(param_2,param_1[0xd]);
  param_1[10] = (int)piVar1;
  if ((code *)piVar1[7] != (code *)0x0) {
    (*(code *)piVar1[7])(param_1);
    return 0;
  }
  return 0;
}


