/* 000096d8 _FINI_0 */

void _FINI_0(void)

{
  char *pcVar1;
  
  pcVar1 = DAT_0000970c;
  if (*DAT_0000970c != '\0') {
    return;
  }
  if (DAT_00009710 != 0) {
    __deregister_frame_info(DAT_00009714);
  }
  *pcVar1 = '\x01';
  return;
}


