/* 000154ac httpdDumpVariables */

void httpdDumpVariables(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(param_1 + DAT_00015508);
  if (puVar1 != (undefined4 *)0x0) {
    do {
      printf(DAT_0001550c /* Variable '%s'\n */,*puVar1);
      for (puVar2 = puVar1; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[2]) {
        printf(DAT_00015510 /* \t= '%s'\n */,puVar2[1]);
      }
      puVar1 = (undefined4 *)puVar1[3];
    } while (puVar1 != (undefined4 *)0x0);
    return;
  }
  return;
}


