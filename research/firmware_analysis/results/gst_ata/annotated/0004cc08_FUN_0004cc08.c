/* 0004cc08 FUN_0004cc08 */

void FUN_0004cc08(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar3 = *(undefined4 *)(*param_1 + 0x60c);
  bVar1 = false;
  for (puVar2 = (undefined4 *)param_1[0x15]; puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)puVar2[0x1a]) {
    if ((bVar1) || (puVar2[0xc] != 2)) {
      if (puVar2[0xc] == 3) {
        puVar2[0xc] = 5;
      }
    }
    else {
      puVar2[0xc] = 3;
      if (puVar2[6] == 0) {
        FUN_00044584(puVar2[3],puVar2[4],puVar2[0xd],puVar2[5],*puVar2,uVar3,param_3,param_4);
      }
      else {
        iVar4 = puVar2[7];
        puVar2[7] = iVar4 + 1;
        param_3 = *puVar2;
        param_4 = uVar3;
        FUN_0004464c(puVar2[3],puVar2[4],puVar2[0xd],puVar2[5],puVar2[6],iVar4 + 1,param_3,uVar3);
      }
      FUN_00049478(param_1,puVar2[2],puVar2[puVar2[0x18] + 0xe]);
      bVar1 = true;
    }
  }
  if (bVar1) {
    param_1[0xe] = 1;
  }
  else {
    param_1[0xe] = 0;
  }
  return;
}


