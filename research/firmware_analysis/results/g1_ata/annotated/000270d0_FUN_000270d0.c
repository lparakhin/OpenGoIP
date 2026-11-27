/* 000270d0 FUN_000270d0 */

void FUN_000270d0(int param_1)

{
  FUN_000252f8(*(undefined4 *)(param_1 + 0x10c),DAT_00027164 /* "MLOGOUT" */,7);
  FUN_00025d08(*(undefined4 *)(param_1 + 0x10c),DAT_00027168 /* "operator " */);
  FUN_00025d08(*(undefined4 *)(param_1 + 0x10c),DAT_0002716c /* "CSQ " */);
  FUN_000269c8(*(int *)(param_1 + 0x10c) + 0x118,*(undefined4 *)(param_1 + 0x23c),*DAT_00027170 == 0
              );
  FUN_000139b0(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x5d4),1);
  FUN_0003b034(param_1,DAT_00027178 /* "GSM INIT STATE" */,DAT_0002717c,3,1,DAT_00027174 /* "GSMPWH" */);
  return;
}


