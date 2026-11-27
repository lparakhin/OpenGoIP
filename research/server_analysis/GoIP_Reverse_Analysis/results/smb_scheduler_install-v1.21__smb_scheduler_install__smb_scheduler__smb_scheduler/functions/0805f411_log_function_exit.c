/* FUNCTION log_function_exit @ 0805f411 */

void log_function_exit(int param_1)

{
  if ((0 < call_stack_top) && (*(int *)(bugrpbuf + call_stack_top * 4 + 0x1ffc) == param_1)) {
    call_stack_top = call_stack_top + -1;
  }
  return;
}



