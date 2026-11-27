/* 0000940c _FINI_0 */

void _FINI_0(void)

{
  char *pcVar1;
  
  pcVar1 = DAT_00009440;
  if (*DAT_00009440 != '\0') {
    return;
  }
  if (DAT_00009444 != 0) {
    __deregister_frame_info(DAT_00009448);
  }
  *pcVar1 = '\x01';
  return;
}


