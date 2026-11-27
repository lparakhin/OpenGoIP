/* 00011cb0 FUN_00011cb0 */

void FUN_00011cb0(int param_1,undefined4 *param_2)

{
  undefined4 *__s;
  undefined4 *__s_00;
  undefined4 *__c;
  uint uVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  
  __s_00 = param_2 + 7;
  uVar1 = (int)param_2[5] >> 3 & 0x3f;
  *(undefined1 *)((int)__s_00 + uVar1) = 0x80;
  iVar3 = -uVar1;
  sVar2 = iVar3 + 0x3f;
  __s = (undefined4 *)((int)__s_00 + uVar1 + 1);
  __c = param_2;
  if (7 < (int)sVar2) {
    __c = (undefined4 *)0x0;
  }
  if (sVar2 == 7 || iVar3 + 0x38 < 0 != SBORROW4(sVar2,7)) {
    memset(__s,0,sVar2);
    FUN_00011b90(__s_00,0x40,param_2[0x17]);
    FUN_000108dc(param_2,__s_00);
    __c = (undefined4 *)0x0;
    sVar2 = 0x38;
  }
  else {
    sVar2 = iVar3 + 0x37;
    __s_00 = __s;
  }
  memset(__s_00,(int)__c,sVar2);
  param_2[0x15] = param_2[6];
  param_2[0x16] = param_2[5];
  FUN_00011b90(param_2 + 7,0x38,param_2[0x17]);
  FUN_000108dc(param_2,param_2 + 7);
  iVar4 = 0;
  iVar3 = param_1;
  do {
    *(char *)(iVar3 + 3) = (char)*(undefined4 *)((int)param_2 + iVar4);
    *(char *)(iVar3 + 2) = (char)((uint)*(undefined4 *)((int)param_2 + iVar4) >> 8);
    *(char *)(iVar3 + 1) = (char)((uint)*(undefined4 *)((int)param_2 + iVar4) >> 0x10);
    iVar3 = iVar3 + 4;
    *(char *)(param_1 + iVar4) = (char)((uint)*(undefined4 *)((int)param_2 + iVar4) >> 0x18);
    iVar4 = iVar4 + 4;
  } while (iVar4 != 0x14);
  *param_2 = 0;
  return;
}


