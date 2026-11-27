/* 000132b0 FUN_000132b0 */

void FUN_000132b0(int param_1)

{
  int iVar1;
  char *__locale;
  char acStack_96bc [256];
  undefined1 auStack_95bc [38308];
  
  strcpy(acStack_96bc,DAT_00013308);
  strcat(acStack_96bc,(char *)(param_1 + 0x1440));
  iVar1 = csp_input_open(acStack_96bc);
  if (iVar1 == 0) {
    _httpd_send404(param_1);
  }
  else {
    csp_page_init(auStack_95bc,param_1);
    __locale = (char *)getsyscfg(DAT_00013350 /* LANG */);
    if (__locale != (char *)0x0) {
      setlocale(6,__locale);
    }
    csp_page_exec(auStack_95bc);
    csp_page_release(auStack_95bc);
  }
  return;
}


