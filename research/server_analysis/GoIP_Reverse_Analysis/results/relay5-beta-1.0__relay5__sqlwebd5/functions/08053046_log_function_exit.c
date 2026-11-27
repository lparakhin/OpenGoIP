/* FUNCTION log_function_exit @ 08053046 */

void log_function_exit(void *func)

{
  if ((0 < call_stack_top) && (*(void **)(&DAT_0809677c + call_stack_top * 4) == func)) {
    call_stack_top = call_stack_top + -1;
  }
  return;
}



