/* 00039874 FUN_00039874 */

__off_t FUN_00039874(char *param_1)

{
  stat sStack_60;
  
  stat(param_1,&sStack_60);
  return sStack_60.st_size;
}


