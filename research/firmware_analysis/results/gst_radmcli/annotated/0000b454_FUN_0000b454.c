/* 0000b454 FUN_0000b454 */

void FUN_0000b454(void *param_1,size_t param_2)

{
  int iVar1;
  
  iVar1 = DAT_0000b4b4;
  if (*(int *)(DAT_0000b4b4 + 0x18) != 0) {
    FUN_0000cae0(0,DAT_0000b4bc /* "send_debug_message" */,DAT_0000b4c0 /* "app.c" */,0xd6,DAT_0000b4b8 /* "sending info to debug server..." */,param_2);
    sendto(*(int *)(iVar1 + 0x1c),param_1,param_2,0,*(sockaddr **)(iVar1 + 0x18),
           *(socklen_t *)(iVar1 + 0x20));
  }
  return;
}


