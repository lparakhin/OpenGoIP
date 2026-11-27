/* 00009fac FUN_00009fac */

void FUN_00009fac(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar5;
  undefined4 unaff_r6;
  undefined4 unaff_lr;
  
  if ((param_2 != 0) && (iVar3 = FUN_00009b34(param_2,param_3,param_4,0,0), iVar3 != 0)) {
    if (param_4 != 0 && param_5 != 0) {
      iVar4 = DAT_0000a034;
      if (param_5 != -1) {
        iVar4 = param_5;
      }
      **(int **)(param_1 + 0x118) = iVar4;
    }
    FUN_0001b0e0(*(undefined4 *)(param_1 + 0x160),0,iVar3);
    uVar5 = 1000;
    thunk_FUN_0004137c(*(undefined4 *)(param_1 + 0x114));
    if ((*(int *)(param_1 + 0x180) == 0) &&
       (iVar3 = FUN_0001b618(*(undefined4 *)(param_1 + 0x160)), iVar3 != 0)) {
      puVar1 = (undefined4 *)FUN_0001b630();
      if (puVar1 == (undefined4 *)0x0) {
        return;
      }
      if (puVar1[4] == 0) {
        if (*(char *)(puVar1 + 3) == '\0') {
          FUN_0000a26c(param_1,*puVar1);
        }
        else {
          FUN_0000a3e8(param_1);
        }
      }
      else {
        FUN_0000a58c(param_1,*puVar1,puVar1[4],*(char *)(puVar1 + 3),unaff_r4,unaff_r5,unaff_r6,
                     unaff_lr);
      }
      uVar5 = puVar1[1];
      if ((char *)puVar1[2] != (char *)0x0) {
        pcVar2 = strdup((char *)puVar1[2]);
        *(char **)(param_1 + 0x180) = pcVar2;
        pcVar2 = strdup((char *)*puVar1);
        *(char **)(param_1 + 0x184) = pcVar2;
        FUN_00041600(*(undefined4 *)(param_1 + 0x118),0xffffffff);
      }
      if ((char *)puVar1[5] != (char *)0x0) {
        pcVar2 = strdup((char *)puVar1[5]);
        *(char **)(param_1 + 0x188) = pcVar2;
      }
      FUN_0001b3ec(*(undefined4 *)(param_1 + 0x160),puVar1);
      FUN_00009c08(puVar1);
    }
    puVar1 = *(undefined4 **)(param_1 + 0x114);
    *puVar1 = uVar5;
    FUN_00041600(puVar1,1);
    return;
  }
  return;
}


