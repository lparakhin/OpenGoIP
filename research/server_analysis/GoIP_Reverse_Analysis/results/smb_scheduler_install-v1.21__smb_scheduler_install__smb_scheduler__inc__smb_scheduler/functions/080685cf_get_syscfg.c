/* FUNCTION get_syscfg @ 080685cf */

void get_syscfg(char *param_1,undefined1 param_2)

{
  char local_104 [256];
  
  vsnprintf(local_104,0xff,param_1,&param_2);
  getsyscfg(local_104);
  return;
}



