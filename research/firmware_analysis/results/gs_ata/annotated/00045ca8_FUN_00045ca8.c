/* 00045ca8 FUN_00045ca8 */

void FUN_00045ca8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint16_t uVar2;
  int iVar3;
  undefined4 local_94;
  undefined1 auStack_90 [128];
  
  local_94 = 0x80;
  memset(auStack_90,0,0x80);
  iVar3 = sock_aton(param_2,auStack_90,&local_94);
  if (iVar3 == 0) {
    memcpy((void *)(param_1 + 0x21c),auStack_90,0x10);
    uVar1 = DAT_00045d30;
    *(undefined4 *)(param_1 + 0x22c) = local_94;
    uVar2 = htons((uint16_t)uVar1);
    *(char *)(param_1 + 0x21f) = (char)(uVar2 >> 8);
    *(char *)(param_1 + 0x21e) = (char)uVar2;
    keepAlive(param_1);
  }
  return;
}


