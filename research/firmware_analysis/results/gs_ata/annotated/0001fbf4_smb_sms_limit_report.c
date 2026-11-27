/* 0001fbf4 smb_sms_limit_report */

void smb_sms_limit_report(int param_1)

{
  char *__format;
  int iVar1;
  char acStack_2c [32];
  
  __format = DAT_0001fc70 /* SMSLM%d,%d */;
  if (*(int *)(param_1 + 0x110) != 0) {
    iVar1 = *(int *)(param_1 + 0x850);
    if ((iVar1 != -1) || (*(int *)(param_1 + 0x854) != -1)) {
      if (0 < iVar1) {
        *(int *)(param_1 + 0x850) = iVar1 + -1;
      }
      if (0 < *(int *)(param_1 + 0x854)) {
        *(int *)(param_1 + 0x854) = *(int *)(param_1 + 0x854) + -1;
      }
      iVar1 = sprintf(acStack_2c,__format,*(undefined4 *)(param_1 + 0x850),
                      *(undefined4 *)(param_1 + 0x854));
      smb_write(param_1,acStack_2c,iVar1);
    }
  }
  return;
}


