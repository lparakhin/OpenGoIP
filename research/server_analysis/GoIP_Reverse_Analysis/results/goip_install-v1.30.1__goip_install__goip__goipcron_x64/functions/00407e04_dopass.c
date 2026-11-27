/* FUNCTION dopass @ 00407e04 */

undefined8 dopass(long param_1)

{
  *(undefined4 *)(param_1 + 200) = 3;
  *(char **)(param_1 + 0xc0) = "PASSWORD";
  dolastsend(param_1);
  return 0;
}



