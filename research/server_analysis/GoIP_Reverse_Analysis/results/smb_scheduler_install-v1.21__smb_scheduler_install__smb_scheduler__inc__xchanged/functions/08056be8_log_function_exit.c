/* FUNCTION log_function_exit @ 08056be8 */

void log_function_exit(int param_1)

{
  if ((0 < call_stack_top) && (*(int *)(call_stack + (call_stack_top + -1) * 4) == param_1)) {
    call_stack_top = call_stack_top + -1;
  }
  return;
}



