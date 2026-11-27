/* 00014864 FUN_00014864 */

void FUN_00014864(short *param_1,short *param_2)

{
  while( true ) {
    if (*param_2 == 0) break;
    *param_1 = *param_2;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
  *param_1 = 0;
  return;
}


