/* 0000c170 FUN_0000c170 */

void FUN_0000c170(undefined4 param_1,time_t param_2)

{
  tm *ptVar1;
  undefined4 *puVar2;
  time_t local_c;
  
  puVar2 = DAT_0000c1e4;
  local_c = param_2;
  thunk_FUN_00054f38(*DAT_0000c1e4);
  if (*(char *)(puVar2 + 1) == '\0') {
    local_c = time((time_t *)0x0);
    ptVar1 = localtime(&local_c);
    if ((ptVar1->tm_hour != (uint)*DAT_0000c1e8) ||
       (ptVar1->tm_min != (uint)*(byte *)((int)puVar2 + 5))) goto LAB_0000c1c8;
  }
  FUN_00023244();
LAB_0000c1c8:
  puVar2 = (undefined4 *)*DAT_0000c1e4;
  *puVar2 = DAT_0000c1ec;
  FUN_00055218(puVar2,0xffffffff);
  return;
}


