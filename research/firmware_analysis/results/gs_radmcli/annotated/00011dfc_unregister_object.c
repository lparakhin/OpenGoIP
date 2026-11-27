/* 00011dfc unregister_object */

void unregister_object(int param_1)

{
  int iVar1;
  undefined4 local_18;
  
  local_18 = 0;
  while( true ) {
    if (*DAT_00011ed0 <= local_18) break;
    if (param_1 == *(int *)(local_18 * 0xc + *DAT_00011ed4)) {
      *(undefined4 *)(local_18 * 8 + *DAT_00011ed8) = 0xffffffff;
      iVar1 = local_18 * 8 + *DAT_00011ed8;
      *(undefined1 *)(iVar1 + 4) = 0;
      *(undefined1 *)(iVar1 + 5) = 0;
      *DAT_00011edc = *DAT_00011edc + 1;
    }
    local_18 = local_18 + 1;
  }
  scheduler_delete_all(DAT_00011ee0,param_1);
  return;
}


