/* 0001a464 FUN_0001a464 */

int FUN_0001a464(void *param_1,int param_2,void *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  void *__ptr;
  int iVar3;
  undefined4 extraout_r3;
  
  if (param_2 < 0x21) {
    param_2 = -1;
  }
  else {
    memcpy(param_3,param_1,4);
    memcpy((void *)((int)param_3 + 4),(void *)((int)param_1 + 4),4);
    *(uint *)((int)param_3 + 8) = (uint)*(byte *)((int)param_1 + 8);
    uVar1 = FUN_0001a3ec((int)param_1 + 9);
    *(undefined4 *)((int)param_3 + 0xc) = uVar1;
    uVar1 = FUN_0001a3ec((int)param_1 + 0xf);
    *(undefined4 *)((int)param_3 + 0x10) = uVar1;
    uVar1 = FUN_0001a3ec((int)param_1 + 0x15);
    *(undefined4 *)((int)param_3 + 0x14) = uVar1;
    uVar2 = FUN_0001a3ec((int)param_1 + 0x1b);
    uVar1 = extraout_r3;
    if (param_2 == 0x21) {
      uVar1 = 0;
    }
    *(undefined4 *)((int)param_3 + 0x18) = uVar2;
    if (param_2 == 0x21) {
      *(undefined4 *)((int)param_3 + 0x1c) = uVar1;
    }
    else {
      __ptr = malloc(0x20);
      iVar3 = FUN_00019e10((int)param_1 + 0x21,param_2 + -0x21,__ptr);
      if (iVar3 < 0) {
        free(__ptr);
        param_2 = -1;
      }
      else {
        *(void **)((int)param_3 + 0x1c) = __ptr;
      }
    }
  }
  return param_2;
}


