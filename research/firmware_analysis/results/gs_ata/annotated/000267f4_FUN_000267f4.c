/* 000267f4 FUN_000267f4 */

size_t FUN_000267f4(int param_1,char *param_2)

{
  size_t sVar1;
  char acStack_114 [256];
  
  memset(acStack_114,0,0x100);
  sVar1 = strlen(param_2);
  if (sVar1 != 0) {
    strncpy(acStack_114,param_2,0x100);
    *(undefined4 *)(param_1 + 0x65c) = 2;
    unix_write(param_1,DAT_0002688c);
    send_call_party_id(param_1);
    unix_write(param_1,acStack_114,sVar1);
    *(undefined4 *)(param_1 + 0x660) = 1;
    keepAlive(*(undefined4 *)(param_1 + 0x5b4));
    sVar1 = 1;
  }
  return sVar1;
}


