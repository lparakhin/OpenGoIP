/* 0001cd40 FUN_0001cd40 */

char * FUN_0001cd40(void)

{
  char *pcVar1;
  tm *__tp;
  time_t local_c;
  
  local_c = time((time_t *)0x0);
  __tp = localtime(&local_c);
  pcVar1 = DAT_0001cd84;
  strftime(DAT_0001cd84,0x20,DAT_0001cd88 /* "%m-%d %H:%M:%S" */,__tp);
  return pcVar1;
}


