/* 000105a4 FUN_000105a4 */

void FUN_000105a4(int param_1,char *param_2)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  
  sscanf(param_2,DAT_0001061c /* "%d,%d" */,&local_c,&local_10);
  FUN_000520dc(0,DAT_00010628 /* "set_sms_limit" */,DAT_00010624 /* "callback.c" */,DAT_0001062c,DAT_00010620 /* "channel%d sms_limit=%d sch_sms_limit=%d" */,*(int *)(param_1 + 0x2ac) + 1,
               local_c,local_10);
  iVar1 = DAT_00010630;
  *(undefined4 *)(param_1 + DAT_00010630) = local_c;
  *(undefined4 *)(param_1 + iVar1 + 4) = local_10;
  return;
}


