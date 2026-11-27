/* FUNCTION find_option_short @ 0805c538 */

int * find_option_short(int *param_1,char param_2)

{
  while( true ) {
    if (*param_1 == 0) {
      return (int *)0x0;
    }
    if ((char)param_1[1] == param_2) break;
    param_1 = param_1 + 5;
  }
  return param_1;
}



