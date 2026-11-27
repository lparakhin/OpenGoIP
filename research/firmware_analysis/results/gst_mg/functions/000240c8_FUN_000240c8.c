/* 000240c8 FUN_000240c8 */

void FUN_000240c8(undefined1 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)malloc(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  uVar1 = DAT_00024104;
  *(undefined1 *)(puVar2 + 1) = param_1;
  *puVar2 = uVar1;
  return;
}


