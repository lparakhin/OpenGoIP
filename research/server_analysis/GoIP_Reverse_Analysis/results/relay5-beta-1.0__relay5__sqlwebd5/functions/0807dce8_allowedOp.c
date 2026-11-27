/* FUNCTION allowedOp @ 0807dce8 */

int32_t allowedOp(int32_t op)

{
  int32_t iVar1;
  
  iVar1 = 0;
  if ((op == 0x48) || (op - 0x4cU < 5)) {
    iVar1 = 1;
  }
  return iVar1;
}



