/* 000205bc FUN_000205bc */

void FUN_000205bc(int param_1)

{
  FUN_0000b0ec(param_1 + 0x118,0x80000000);
  if (*(int *)(param_1 + 0x678) != 0) {
    FUN_0001fd30();
    return;
  }
  FUN_0001d25c(param_1,1);
  FUN_00029f0c(param_1,PTR_s_GSMReject_00020630,0);
  FUN_0003b034(param_1,PTR_s_REJECT_GSM_INCOMING_STATE_00020634,PTR_PTR_00020638,DAT_0002063c,1,0);
  return;
}


