/* 0002045c FUN_0002045c */

int FUN_0002045c(uint *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  if ((int *)param_1[0x3e0] == (int *)0x0) {
    iVar2 = -0xe;
  }
  else {
    uVar1 = param_1[2];
    if (uVar1 == 0) {
      iVar2 = (**(code **)(*(int *)param_1[0x3e0] + 4))();
      if ((iVar2 < 0) && (iVar2 != -0x73)) {
        return iVar2;
      }
      (**(code **)(*(int *)param_1[0x3e0] + 0xc))((int *)param_1[0x3e0],4,param_1,DAT_000204e8);
      uVar1 = param_1[2];
    }
    else {
      iVar2 = 0;
    }
    param_1[2] = uVar1 + 1;
    *param_1 = *param_1 | param_2;
  }
  return iVar2;
}


