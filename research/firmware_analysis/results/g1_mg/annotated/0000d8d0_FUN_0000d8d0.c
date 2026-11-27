/* 0000d8d0 FUN_0000d8d0 */

int FUN_0000d8d0(undefined4 *param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  if (param_3 < 0x23) {
    return -1;
  }
  memset(param_2,0,0x20);
  strncpy(param_2,(char *)*param_1,0x20);
  memcpy(param_2 + 0x21,param_1 + 1,2);
  param_2[0x22] = *(char *)(param_1 + 2);
  iVar3 = 0;
  iVar4 = 0x23;
  param_3 = param_3 + -0x23;
  puVar2 = param_1;
  if (0 < (int)param_1[2]) {
    do {
      iVar1 = FUN_0000d684(puVar2[3],param_2 + iVar4,param_3);
      iVar3 = iVar3 + 1;
      param_3 = param_3 - iVar1;
      iVar4 = iVar4 + iVar1;
      if (iVar1 < 0) {
        return -1;
      }
      puVar2 = puVar2 + 1;
    } while (iVar3 < (int)param_1[2]);
  }
  return iVar4;
}


