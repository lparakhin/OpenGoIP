/* 00033434 module_audio_device_settings */

void module_audio_device_settings(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;
  
  piVar1 = DAT_0003358c;
  if ((*DAT_0003357c == 0) && (*DAT_00033580 == 0)) {
    if (*DAT_00033584 != 0) goto LAB_0003350c;
    if ((*DAT_00033588 == 0) && (*DAT_0003358c == 0)) {
      iVar2 = strncmp((char *)(param_1 + 0x1d8),DAT_000335a4 /* MTK */,3);
      if (iVar2 != 0) {
        return;
      }
      gsm_push_command(param_1,DAT_000335a8 /* AT+ESLT=5,0 */,1000);
      uVar4 = *(uint *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      bVar5 = 5 < uVar4;
      if (uVar4 != 6) {
        bVar5 = uVar4 != 2;
      }
      if ((!bVar5 || (uVar4 == 6 || uVar4 == 3)) || (uVar3 = DAT_000335ac /* AT+ESLT=4,100 */, uVar4 == 7)) {
        uVar3 = DAT_000335b0 /* AT+ESLT=4,50 */;
      }
      gsm_push_command(param_1,uVar3,1000);
      return;
    }
  }
  if ((*DAT_00033584 == 0) && (*DAT_00033588 == 0)) {
    if (*DAT_0003358c == 0) {
      gsm_push_command(param_1,DAT_00033590 /* ATS94=0 */,0xffffffff);
      gsm_push_command(param_1,DAT_00033594 /* ATS96=0 */,0xffffffff);
      gsm_push_command(param_1,DAT_00033598 /* AT+VTA=0 */,1000);
    }
    uVar3 = DAT_000335a0 /* AT+VTD=0 */;
    if (*piVar1 != 0) {
      uVar3 = DAT_0003359c /* AT+VTD=0,1 */;
    }
    gsm_push_command(param_1,uVar3,1000);
  }
LAB_0003350c:
  set_module_gain(param_1);
  return;
}


