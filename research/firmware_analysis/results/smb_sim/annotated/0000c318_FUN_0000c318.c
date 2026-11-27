/* 0000c318 FUN_0000c318 */

char * FUN_0000c318(undefined4 param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_00015620(DAT_0000c344 /* "L%d_PIN" */,param_1);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    return pcVar1;
  }
  return (char *)0x0;
}


