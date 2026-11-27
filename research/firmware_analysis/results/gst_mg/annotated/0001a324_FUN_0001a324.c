/* 0001a324 FUN_0001a324 */

undefined4 FUN_0001a324(void *param_1,void *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (0x20 < param_3) {
    memcpy(param_2,param_1,4);
    memcpy((void *)((int)param_2 + 4),(void *)((int)param_1 + 4),4);
    *(char *)((int)param_2 + 8) = (char)*(undefined4 *)((int)param_1 + 8);
    iVar1 = FUN_0001a2b0(*(undefined4 *)((int)param_1 + 0xc),(int)param_2 + 9);
    if ((((-1 < iVar1) &&
         (iVar1 = FUN_0001a2b0(*(undefined4 *)((int)param_1 + 0x10),(int)param_2 + 0xf), -1 < iVar1)
         ) && (iVar1 = FUN_0001a2b0(*(undefined4 *)((int)param_1 + 0x14),(int)param_2 + 0x15),
              -1 < iVar1)) &&
       (iVar1 = FUN_0001a2b0(*(undefined4 *)((int)param_1 + 0x18),(int)param_2 + 0x1b), -1 < iVar1))
    {
      if (*(int *)((int)param_1 + 0x1c) != 0) {
        iVar1 = FUN_00019d64(*(int *)((int)param_1 + 0x1c),(int)param_2 + 0x21,param_3 + -0x21);
        if (iVar1 < 0) {
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = 0x54;
        }
        return uVar2;
      }
      return 0x21;
    }
  }
  return 0xffffffff;
}


