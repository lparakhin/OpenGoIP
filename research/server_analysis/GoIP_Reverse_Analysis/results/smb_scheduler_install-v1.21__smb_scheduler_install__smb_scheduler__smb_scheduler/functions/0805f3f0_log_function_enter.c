/* FUNCTION log_function_enter @ 0805f3f0 */

int log_function_enter(undefined4 param_1)

{
  *(undefined4 *)(call_stack + call_stack_top * 4) = param_1;
  call_stack_top = call_stack_top + 1;
  return call_stack_top;
}



