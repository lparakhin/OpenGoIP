/* 0000dc0c FUN_0000dc0c */

int FUN_0000dc0c(void *param_1,int param_2,void *param_3)

{
  undefined4 uVar1;
  void *__ptr;
  int iVar2;
  
  iVar2 = -1;
  if (0x20 < param_2) {
    memcpy(param_3,param_1,4);
    memcpy((void *)((int)param_3 + 4),(void *)((int)param_1 + 4),4);
    *(uint *)((int)param_3 + 8) = (uint)*(byte *)((int)param_1 + 8);
    uVar1 = FUN_0000db90((int)param_1 + 9);
    *(undefined4 *)((int)param_3 + 0xc) = uVar1;
    uVar1 = FUN_0000db90((int)param_1 + 0xf);
    *(undefined4 *)((int)param_3 + 0x10) = uVar1;
    uVar1 = FUN_0000db90((int)param_1 + 0x15);
    *(undefined4 *)((int)param_3 + 0x14) = uVar1;
    uVar1 = FUN_0000db90((int)param_1 + 0x1b);
    *(undefined4 *)((int)param_3 + 0x18) = uVar1;
    if (param_2 < 0x22) {
      uVar1 = 0;
    }
    if (param_2 < 0x22) {
      *(undefined4 *)((int)param_3 + 0x1c) = uVar1;
      iVar2 = 0x21;
    }
    else {
      __ptr = malloc(0x20);
      iVar2 = FUN_0000d5e4((int)param_1 + 0x21,param_2 + -0x21,__ptr);
      if (iVar2 < 0) {
        free(__ptr);
        iVar2 = -1;
      }
      else {
        *(void **)((int)param_3 + 0x1c) = __ptr;
        iVar2 = param_2;
      }
    }
  }
  return iVar2;
}


