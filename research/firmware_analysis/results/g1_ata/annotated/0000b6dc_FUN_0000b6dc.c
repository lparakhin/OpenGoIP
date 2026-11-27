/* 0000b6dc FUN_0000b6dc */

void FUN_0000b6dc(void)

{
  tm *ptVar1;
  undefined4 *puVar2;
  time_t local_c;
  
  puVar2 = DAT_0000b768;
  thunk_FUN_0004137c(*DAT_0000b768);
  if (*DAT_0000b76c == '\0') {
    local_c = time((time_t *)0x0);
    ptVar1 = localtime(&local_c);
    if ((ptVar1->tm_hour != (uint)*DAT_0000b770) || (ptVar1->tm_min != (uint)*DAT_0000b774))
    goto LAB_0000b74c;
  }
  FUN_000114bc(1);
LAB_0000b74c:
  puVar2 = (undefined4 *)*puVar2;
  *puVar2 = DAT_0000b778;
  FUN_00041600(puVar2,0xffffffff);
  return;
}


