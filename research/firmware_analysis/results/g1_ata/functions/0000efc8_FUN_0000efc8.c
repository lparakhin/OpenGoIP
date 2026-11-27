/* 0000efc8 FUN_0000efc8 */

void FUN_0000efc8(int param_1,char *param_2)

{
  undefined4 local_10;
  undefined4 local_c;
  
  sscanf(param_2,DAT_0000f03c,&local_c,&local_10);
  FUN_0003e1e4(0,DAT_0000f048,DAT_0000f04c,DAT_0000f044,DAT_0000f040,*(int *)(param_1 + 0x2a4) + 1,
               local_c,local_10);
  *(undefined4 *)(param_1 + 0x86c) = local_10;
  *(undefined4 *)(param_1 + 0x868) = local_c;
  return;
}


