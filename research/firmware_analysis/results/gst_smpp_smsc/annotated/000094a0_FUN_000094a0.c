/* 000094a0 FUN_000094a0 */

undefined4 FUN_000094a0(void)

{
  uint __seed;
  undefined4 in_r3;
  
  __seed = time((time_t *)0x0);
  srandom(__seed);
  FUN_0000c4e8(0,0,0,DAT_000094dc /* "smsc" */,in_r3);
  FUN_0000b6a0();
  FUN_0000b4b8();
  FUN_0000a3e0();
  FUN_0000c2f0();
  return 0;
}


