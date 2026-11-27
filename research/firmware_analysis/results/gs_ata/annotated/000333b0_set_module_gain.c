/* 000333b0 set_module_gain */

void set_module_gain(undefined4 param_1)

{
  if (((*DAT_0003341c != 0) || (*DAT_00033420 != 0)) || (*DAT_00033424 != 0)) {
    g610_set_module_gain(param_1);
    return;
  }
  if (*DAT_00033428 != 0) {
    m35_set_module_gain();
    return;
  }
  if (*DAT_0003342c == 0) {
    return;
  }
  gsm_push_command(param_1,DAT_00033430 /* AT+VGR=4 */,1000);
  return;
}


