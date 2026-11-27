/* FUNCTION dlog @ 0804f56c */

undefined4 dlog(char *param_1,char *param_2,int param_3,char *param_4,undefined1 param_5)

{
  char local_408 [1024];
  undefined1 *local_8;
  
  local_8 = &param_5;
  vsnprintf(local_408,0x3ff,param_4,local_8);
  fprintf(stderr,"%s(): %s: %d: %s\n",param_1,param_2,param_3,local_408);
  return 0;
}



