/* 00026cb4 FUN_00026cb4 */

int FUN_00026cb4(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_00026b80(param_1[2]);
  if (iVar1 == 0) {
    iVar1 = FUN_0002d694(param_3);
    if (iVar1 != 0) {
      if (*param_1 < 1) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      puVar3 = (undefined4 *)param_1[4];
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)FUN_0002d9a4(param_1 + 1,0x10);
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        puVar3[3] = 0;
        if (puVar3 == (undefined4 *)0x0) {
          FUN_0002d70c(param_3,iVar1,puVar3 + 3,0,param_4);
          return 0;
        }
      }
      else {
        param_1[4] = puVar3[3];
        puVar3[3] = 0;
      }
      *puVar3 = param_2;
      puVar3[2] = iVar1;
      puVar3[1] = param_3;
      if (param_1[3] == 0) {
        param_1[3] = (int)puVar3;
        param_1[2] = (int)puVar3;
      }
      else {
        *(undefined4 **)(param_1[3] + 0xc) = puVar3;
        param_1[3] = (int)puVar3;
      }
    }
  }
  else {
    iVar2 = strcmp((char *)**(undefined4 **)(iVar1 + 4),(char *)*param_3);
    if (iVar2 != 0) {
      return 0;
    }
    iVar1 = *(int *)(iVar1 + 8);
  }
  return iVar1;
}


