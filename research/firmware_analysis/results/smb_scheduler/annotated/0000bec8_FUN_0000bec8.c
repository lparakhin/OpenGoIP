/* 0000bec8 FUN_0000bec8 */

void FUN_0000bec8(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar1 = FUN_0001f16c(*(undefined4 *)(param_1 + 4)); iVar1 != 0; iVar1 = FUN_0001f17c(iVar1))
  {
    iVar2 = FUN_0001f184(iVar1);
    if (param_2 == (*(uint *)(iVar2 + 0x28) & 0xffff)) {
      *(undefined4 *)(iVar2 + 100) = 0;
      thunk_FUN_00023bac(*(undefined4 *)(iVar2 + 0x1c));
      FUN_000103d4(*(undefined4 *)(param_1 + 0x14),*(uint *)(iVar2 + 0x28) & 0xffff,
                   *(undefined4 *)(iVar2 + 0x24),0,DAT_0000bf58 /* "SIM sleep 0" */);
    }
  }
  return;
}


