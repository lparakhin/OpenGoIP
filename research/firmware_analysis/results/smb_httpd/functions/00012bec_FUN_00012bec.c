/* 00012bec FUN_00012bec */

void FUN_00012bec(undefined4 param_1,undefined4 param_2,undefined1 *param_3,size_t param_4,
                 undefined4 param_5)

{
  undefined1 *puVar1;
  undefined1 *__src;
  undefined1 auStack_180 [96];
  undefined1 auStack_120 [20];
  byte local_10c [68];
  byte local_c8 [68];
  undefined1 auStack_84 [96];
  
  puVar1 = &stack0xffffffdc;
  __src = param_3;
  if (0x40 < (int)param_4) {
    FUN_00011488(auStack_180);
    __src = auStack_120;
    FUN_000129dc(auStack_180,param_3,param_4);
    FUN_00012ac0(__src,auStack_180);
    param_4 = 0x14;
  }
  memset(local_c8,0,0x41);
  memset(local_10c,0,0x41);
  memmove(local_c8,__src,param_4);
  memmove(local_10c,__src,param_4);
  do {
    puVar1[-0xa4] = puVar1[-0xa4] ^ 0x36;
    puVar1[-0xe8] = puVar1[-0xe8] ^ 0x5c;
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 <= (int)&stack0x0000001b);
  FUN_00011488(auStack_84);
  FUN_000129dc(auStack_84,local_c8,0x40);
  FUN_000129dc(auStack_84,param_1,param_2);
  FUN_00012ac0(param_5,auStack_84);
  FUN_00011488(auStack_84);
  FUN_000129dc(auStack_84,local_10c,0x40);
  FUN_000129dc(auStack_84,param_5,0x14);
  FUN_00012ac0(param_5,auStack_84);
  return;
}


