/* 0001d528 FUN_0001d528 */

undefined4 FUN_0001d528(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  socklen_t local_14;
  
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *param_1 = param_2;
  iVar1 = socket(2,1,6);
  param_1[1] = iVar1;
  FUN_0001d4c0();
  iVar1 = socket(2,2,0x11);
  param_1[2] = iVar1;
  local_14 = 0x10;
  getsockname(*(int *)(param_2 + 0xc),(sockaddr *)(param_1 + 3),&local_14);
  if (param_1[4] == 0) {
    param_1[4] = DAT_0001d658;
  }
  uVar2 = fcntl(param_1[1],3,0);
  fcntl(param_1[1],4,uVar2 | 0x800);
  connect(param_1[1],(sockaddr *)(*param_1 + 0x74),0x10);
  puVar3 = (undefined1 *)malloc(6);
  param_1[9] = (int)puVar3;
  *puVar3 = 0xdb;
  puVar3[1] = 0;
  memcpy(puVar3 + 2,(void *)(param_2 + 0x14),4);
  param_1[7] = 6;
  FUN_00025414(param_1[1],5,param_1,DAT_0001d65c);
  return 0;
}


