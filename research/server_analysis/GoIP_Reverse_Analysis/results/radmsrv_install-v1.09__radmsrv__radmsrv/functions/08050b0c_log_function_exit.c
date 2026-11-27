/* FUNCTION log_function_exit @ 08050b0c */

void log_function_exit(void *func)

{
  if ((0 < call_stack_top) && (func == call_stack[call_stack_top + -1])) {
    call_stack_top = call_stack_top + -1;
  }
  return;
}



