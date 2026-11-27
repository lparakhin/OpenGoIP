/* 00009368 _FINI_0 */

void _FINI_0(void)

{
  char *pcVar1;
  
  pcVar1 = DAT_0000939c;
  if (*DAT_0000939c != '\0') {
    return;
  }
  if (DAT_000093a0 != 0) {
    __deregister_frame_info(DAT_000093a4);
  }
  *pcVar1 = '\x01';
  return;
}


