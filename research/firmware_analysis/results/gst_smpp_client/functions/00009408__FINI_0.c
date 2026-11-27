/* 00009408 _FINI_0 */

void _FINI_0(void)

{
  char *pcVar1;
  
  pcVar1 = DAT_0000943c;
  if (*DAT_0000943c != '\0') {
    return;
  }
  if (DAT_00009440 != 0) {
    __deregister_frame_info(DAT_00009444);
  }
  *pcVar1 = '\x01';
  return;
}


