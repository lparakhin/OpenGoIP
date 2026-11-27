/* 00035e9c FUN_00035e9c */

void FUN_00035e9c(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = *(undefined4 *)(*param_1 + 0x5c4);
  for (puVar1 = (undefined4 *)param_1[0x15]; puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[0x19]) {
    if ((param_2 == 0) && (puVar1[0xc] == 2)) {
      puVar1[0xc] = 3;
      if (puVar1[6] == 0) {
        FUN_000324c8(puVar1[3],puVar1[4],puVar1[0xd],puVar1[5],*puVar1,uVar2);
      }
      else {
        iVar3 = puVar1[7];
        puVar1[7] = iVar3 + 1;
        FUN_0003259c(puVar1[3],puVar1[4],puVar1[0xd],puVar1[5],puVar1[6],iVar3 + 1,*puVar1,uVar2);
      }
      FUN_0003a534(param_1,puVar1[2],puVar1[puVar1[0x18] + 0xe]);
      param_2 = 1;
    }
    else if (puVar1[0xc] == 3) {
      puVar1[0xc] = 5;
    }
  }
  if (param_2 == 0) {
    param_1[0xe] = 0;
  }
  else {
    param_1[0xe] = 1;
  }
  return;
}


