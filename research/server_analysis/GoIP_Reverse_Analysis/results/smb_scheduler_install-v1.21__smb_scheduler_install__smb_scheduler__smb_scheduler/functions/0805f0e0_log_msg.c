/* FUNCTION log_msg @ 0805f0e0 */

void log_msg(void *param_1,size_t param_2)

{
  write(logfd,param_1,param_2);
  return;
}



