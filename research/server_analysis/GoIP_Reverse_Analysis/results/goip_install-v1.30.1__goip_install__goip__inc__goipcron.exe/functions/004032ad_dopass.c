/* FUNCTION dopass @ 004032ad */

/* dopass */

void __cdecl dopass(int param_1)

{
  *(undefined4 *)(param_1 + 0xb0) = 3;
  *(char **)(param_1 + 0xac) = "PASSWORD";
  dolastsend(param_1);
  return;
}



