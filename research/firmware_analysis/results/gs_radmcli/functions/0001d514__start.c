/* 0001d514 _start */

void _start(void)

{
  int __status;
  int in_stack_00000000;
  
  __status = __mlibc_main(in_stack_00000000,&stack0x00000004,
                          &stack0x00000008 + in_stack_00000000 * 4);
                    /* WARNING: Subroutine does not return */
  _exit(__status);
}


