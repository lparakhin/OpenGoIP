/* 00009acc _FINI_0 */

void _FINI_0(void)

{
  char *pcVar1;
  
  pcVar1 = DAT_00009b00;
  if (*DAT_00009b00 != '\0') {
    return;
  }
  if (DAT_00009b04 != 0) {
    __deregister_frame_info(DAT_00009b08);
  }
  *pcVar1 = '\x01';
  return;
}


