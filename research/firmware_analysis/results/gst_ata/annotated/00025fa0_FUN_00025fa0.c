/* 00025fa0 FUN_00025fa0 */

void FUN_00025fa0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char *__nptr;
  ulong uVar2;
  
  if (*DAT_00026034 == 0) {
    __nptr = (char *)FUN_00031390(DAT_00026038 /* "GSM%d_ST_LED" */,*(int *)(param_1 + 0x2ac) + 1,param_3,DAT_00026034,
                                  param_1,param_2,param_3);
    if ((__nptr != (char *)0x0) && (*__nptr != '\0')) {
      uVar2 = strtoul(__nptr,(char **)0x0,0);
      uVar1 = DAT_0002603c /* "led_id=%x" */;
      *(ulong *)(param_1 + 0x618) = uVar2;
      FUN_000520dc(0,DAT_00026040 /* "gsm_status_led_create" */,DAT_00026044 /* "fxo.c" */,DAT_00026048,uVar1,uVar2);
      if (*(int *)(param_1 + 0x618) < 0) {
        FUN_0000c0a8(param_1 + 0x114);
        return;
      }
    }
  }
  else {
    *(int *)(param_1 + 0x618) = *(int *)(param_1 + 0x2ac);
  }
  return;
}


