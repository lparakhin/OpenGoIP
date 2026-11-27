/* 00041028 FUN_00041028 */

void FUN_00041028(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  puVar1 = (undefined4 *)*DAT_00041078;
  if (param_1 == (undefined4 *)*DAT_00041078) {
    *DAT_00041078 = param_1[5];
  }
  else {
    do {
      puVar2 = puVar1;
      if (puVar2 == (undefined4 *)0x0) {
        return;
      }
      puVar1 = (undefined4 *)puVar2[5];
    } while ((undefined4 *)puVar2[5] != param_1);
    puVar2[5] = param_1[5];
  }
  FUN_000520dc(0,DAT_00041020 /* "M25_wait_cdr_free" */,DAT_00041024 /* "pdu.c" */,0x17,DAT_0004101c /* "del line:%d, dec_num:%s, sms_no:%d" */,*param_1,param_1[2],param_1[3]);
  free((void *)param_1[2]);
  FUN_00055200(param_1[4]);
  free(param_1);
  return;
}


