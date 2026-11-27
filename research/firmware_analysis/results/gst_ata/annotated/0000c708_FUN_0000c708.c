/* 0000c708 FUN_0000c708 */

void FUN_0000c708(void)

{
  int iVar1;
  
  iVar1 = FUN_00023334();
  *DAT_0000c73c = iVar1;
  if (iVar1 == 0) {
    FUN_000521e4(0,DAT_0000c740 /* "imsi_num_list_init" */,DAT_0000c744 /* "auto_sms_ussd.c" */,0x56);
    return;
  }
  FUN_000232cc();
  return;
}


