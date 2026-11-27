/* 00010b18 do_ussd_atcmd */

undefined4 do_ussd_atcmd(int param_1,char *param_2,undefined4 param_3)

{
  char *__format;
  size_t sVar1;
  char acStack_114 [256];
  
  if (*(int *)(param_1 + 0x218) == 1) {
    __debug_log(4,DAT_00010bc4 /* do_ussd_atcmd */,DAT_00010bc8 /* atcmd.c */,DAT_00010bc0,DAT_00010bcc /* channel already sending ussd!!! */);
  }
  else if (param_2 != (char *)0x0) {
    sVar1 = strlen(param_2);
    __format = DAT_00010bd0 /* AT+CUSD=1,"%.256s" */;
    if (sVar1 != 0) {
      *(undefined4 *)(param_1 + 0x218) = 1;
      snprintf(acStack_114,0x100,__format,param_2);
      gsm_push_command2(param_1,acStack_114,param_3,DAT_00010bd4 /* +CUSD: */,0xd);
      return 0;
    }
  }
  return 0xffffffff;
}


