/* 00050a50 FUN_00050a50 */

void FUN_00050a50(void *param_1,size_t param_2)

{
  int iVar1;
  
  iVar1 = DAT_00050ab0;
  if (*(int *)(DAT_00050ab0 + 0x18) != 0) {
    FUN_000520dc(0,DAT_00050ab8 /* "send_debug_message" */,DAT_00050abc /* "app.c" */,0xd6,DAT_00050ab4 /* "sending info to debug server..." */,param_2);
    sendto(*(int *)(iVar1 + 0x1c),param_1,param_2,0,*(sockaddr **)(iVar1 + 0x18),
           *(socklen_t *)(iVar1 + 0x20));
  }
  return;
}


