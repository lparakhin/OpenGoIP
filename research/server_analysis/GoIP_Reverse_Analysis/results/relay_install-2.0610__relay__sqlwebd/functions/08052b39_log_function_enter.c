/* FUNCTION log_function_enter @ 08052b39 */

int log_function_enter(void *func)

{
  call_stack[call_stack_top] = func;
  call_stack_top = call_stack_top + 1;
  return call_stack_top;
}



