/* 0001db60 FUN_0001db60 */

void FUN_0001db60(int param_1)

{
  undefined4 uVar1;
  char *__nptr;
  ulong uVar2;
  
  __nptr = (char *)FUN_0002540c(DAT_0001dbcc /* "GSM%d_ST_LED" */,*(int *)(param_1 + 0x2a4) + 1);
  if ((__nptr != (char *)0x0) && (*__nptr != '\0')) {
    uVar2 = strtoul(__nptr,(char **)0x0,0);
    uVar1 = DAT_0001dbd0 /* "led_id=%x" */;
    *(ulong *)(param_1 + 0x5d0) = uVar2;
    FUN_0003e1e4(0,DAT_0001dbd4 /* "gsm_status_led_create" */,DAT_0001dbd8 /* "fxo.c" */,0x178,uVar1,uVar2);
  }
  return;
}


