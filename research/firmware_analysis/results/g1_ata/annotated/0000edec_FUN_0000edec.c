/* 0000edec FUN_0000edec */

void FUN_0000edec(int param_1,char *param_2)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  
  sscanf(param_2,DAT_0000ee84 /* "%d,%d" */,&local_10,&local_14);
  FUN_0003e1e4(0,DAT_0000ee8c /* "set_module_limit" */,DAT_0000ee90 /* "callback.c" */,DAT_0000ee94,DAT_0000ee88 /* "channel%d limit_t=%d limit_u=%d" */,
               *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,local_10,local_14);
  FUN_00034d8c(*(undefined4 *)(param_1 + 0x10c),local_10,local_14,0xffffffff,0xffffffff);
  iVar1 = *(int *)(param_1 + 0x10c);
  *(undefined4 *)(iVar1 + 0x53c) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x530) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x52c) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x534) = 0xffffffff;
  return;
}


