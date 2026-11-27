/* FUNCTION get_syscfg @ 080633ac */

void get_syscfg(char *param_1,undefined1 param_2)

{
  char local_10c [264];
  
  vsnprintf(local_10c,0xff,param_1,&param_2);
  getsyscfg(local_10c);
  return;
}



