/* 0001a124 FUN_0001a124 */

int FUN_0001a124(undefined4 *param_1,char *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (0x22 < param_3) {
    memset(param_2,0,0x20);
    strncpy(param_2,(char *)*param_1,0x20);
    memcpy(param_2 + 0x21,param_1 + 1,2);
    param_2[0x22] = (char)param_1[2];
    iVar2 = param_1[2];
    if (iVar2 < 1) {
      return 0x23;
    }
    param_3 = param_3 + -0x23;
    puVar5 = param_1 + 2;
    iVar3 = 0x23;
    iVar4 = 0;
    while( true ) {
      puVar5 = puVar5 + 1;
      iVar1 = FUN_00019eac(*puVar5,param_2 + iVar3,param_3,iVar2,param_4);
      iVar4 = iVar4 + 1;
      if (iVar1 < 0) break;
      iVar2 = param_1[2];
      iVar3 = iVar3 + iVar1;
      if (iVar2 <= iVar4) {
        return iVar3;
      }
      param_3 = param_3 - iVar1;
    }
  }
  return -1;
}


