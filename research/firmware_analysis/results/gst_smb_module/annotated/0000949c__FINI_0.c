/* 0000949c _FINI_0 */

void _FINI_0(void)

{
  char *pcVar1;
  
  pcVar1 = DAT_000094d0;
  if (*DAT_000094d0 != '\0') {
    return;
  }
  if (DAT_000094d4 != 0) {
    __deregister_frame_info(DAT_000094d8);
  }
  *pcVar1 = '\x01';
  return;
}


