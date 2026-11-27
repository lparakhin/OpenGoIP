/* 0000af2c FUN_0000af2c */

void FUN_0000af2c(int param_1,char *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  size_t __n;
  int iVar3;
  undefined4 *extraout_r1;
  undefined8 uVar4;
  
  uVar4 = FUN_0001b618(*(undefined4 *)(param_1 + 0x160));
  if ((int)uVar4 == 0) {
    return;
  }
  do {
    puVar1 = (undefined4 *)FUN_0001b630((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
    iVar2 = FUN_0001b628((int)uVar4);
    __n = strlen(param_2);
    iVar3 = strncasecmp((char *)*puVar1,param_2,__n);
    if (iVar3 == 0) {
      FUN_0001b3ec(*(undefined4 *)(param_1 + 0x160));
      FUN_00009c08(puVar1);
      puVar1 = extraout_r1;
    }
    uVar4 = CONCAT44(puVar1,iVar2);
  } while (iVar2 != 0);
  return;
}


