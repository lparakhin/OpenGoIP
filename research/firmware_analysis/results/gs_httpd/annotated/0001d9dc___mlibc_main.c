/* 0001d9dc __mlibc_main */

void __mlibc_main(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int __status;
  
  __mlibc_init();
  __status = main(param_1,param_2,param_3);
                    /* WARNING: Subroutine does not return */
  exit(__status);
}


