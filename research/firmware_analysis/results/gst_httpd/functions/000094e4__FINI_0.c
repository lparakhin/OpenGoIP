/* 000094e4 _FINI_0 */

void _FINI_0(void)

{
  char *pcVar1;
  
  pcVar1 = DAT_00009518;
  if (*DAT_00009518 != '\0') {
    return;
  }
  if (DAT_0000951c != 0) {
    __deregister_frame_info(DAT_00009520);
  }
  *pcVar1 = '\x01';
  return;
}


