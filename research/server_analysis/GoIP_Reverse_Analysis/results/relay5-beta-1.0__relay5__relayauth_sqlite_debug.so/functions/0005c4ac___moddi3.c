/* FUNCTION __moddi3 @ 0005c4ac */

/* WARNING: Removing unreachable block (ram,0x0005c66c) */

void __moddi3(int param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  
  if ((int)param_2 < 0) {
    param_2 = -(param_2 + (param_1 != 0));
  }
  if ((int)param_4 < 0) {
    param_4 = -(param_4 + (param_3 != 0));
  }
  if (((param_4 != 0) && (param_4 <= param_2)) && (iVar1 = 0x1f, param_4 != 0)) {
    for (; param_4 >> iVar1 == 0; iVar1 = iVar1 + -1) {
    }
  }
  return;
}



