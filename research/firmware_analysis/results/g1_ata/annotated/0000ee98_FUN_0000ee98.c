/* 0000ee98 FUN_0000ee98 */

void FUN_0000ee98(int param_1,char *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  sscanf(param_2,DAT_0000efac /* "%d,%d,%d,%d,%d,%d,%d,%d" */,&local_c,&local_10,&local_14,&local_18,&local_1c,&local_20,&local_24,
         &local_28);
  FUN_0003e1e4(0,DAT_0000efb4 /* "set_module_limit2" */,DAT_0000efb8 /* "callback.c" */,0x124,DAT_0000efb0 /* "channel%d limit_t=%d limit_u=%d sch_time=%d sch_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d" */,
               *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,local_c,local_10,local_14,local_18,
               local_1c,local_20,local_24,local_28);
  FUN_00034d8c(*(undefined4 *)(param_1 + 0x10c),local_c,local_10,local_14,local_18);
  uVar1 = *DAT_0000efc0;
  iVar3 = *(int *)(param_1 + 0x10c);
  uVar2 = *DAT_0000efc4;
  *(undefined4 *)(iVar3 + 0x530) = *DAT_0000efbc;
  *(undefined4 *)(iVar3 + 0x53c) = local_28;
  *(undefined4 *)(iVar3 + 0x52c) = uVar1;
  *(undefined4 *)(iVar3 + 0x534) = uVar2;
  return;
}


