/* 000305b0 FUN_000305b0 */

undefined4 FUN_000305b0(undefined1 *param_1,char *param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  byte local_1c [8];
  
  puVar2 = &stack0xffffffec;
  do {
    puVar2[-8] = *param_1;
    puVar2[-8] = (byte)puVar2[-8] >> 4 | puVar2[-8] << 4;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  } while ((int)puVar2 <= (int)&stack0xfffffff2);
  if ((local_1c[6] & 0xf0) == 0) {
    uVar1 = 0x2b;
  }
  else {
    uVar1 = 0x2d;
  }
  sprintf(param_2,DAT_00030638 /* "20%.2x-%.2x-%.2x %.2x:%.2x:%.2x %c%.2d" */,(uint)local_1c[0],(uint)local_1c[1],(uint)local_1c[2],
          (uint)local_1c[3],(uint)local_1c[4],(uint)local_1c[5],uVar1,local_1c[6] & 0xf);
  return 0;
}


