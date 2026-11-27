/* FUNCTION telpush @ 0040294c */

/* telpush */

void __cdecl telpush(int param_1)

{
  **(undefined4 **)(param_1 + 0xa4) = *(undefined4 *)(*(int *)(param_1 + 0xb8) * 4 + _telhead);
  *(undefined4 *)(*(int *)(param_1 + 0xb8) * 4 + _telhead) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  return;
}



