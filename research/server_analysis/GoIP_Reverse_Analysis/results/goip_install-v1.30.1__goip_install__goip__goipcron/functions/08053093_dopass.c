/* FUNCTION dopass @ 08053093 */

undefined4 dopass(int param_1)

{
  *(undefined4 *)(param_1 + 0xb4) = 3;
  *(char **)(param_1 + 0xb0) = "PASSWORD";
  dolastsend(param_1);
  return 0;
}



