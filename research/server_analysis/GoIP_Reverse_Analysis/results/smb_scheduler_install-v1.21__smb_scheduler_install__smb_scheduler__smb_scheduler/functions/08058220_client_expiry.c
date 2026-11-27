/* FUNCTION client_expiry @ 08058220 */

void client_expiry(undefined4 *param_1)

{
  int iVar1;
  
  if ((*(char *)((int)param_1 + 0x26) == '\x01') && (*(char *)(param_1 + 0x24) == '\x03')) {
    iVar1 = get_dev(*param_1,param_1[7],1);
    if (*(int *)(iVar1 + 0x2c) != 0) {
      free(*(void **)(iVar1 + 0x2c));
    }
    *(undefined4 *)(iVar1 + 0x2c) = 0;
  }
  cli_expiry(param_1);
  return;
}



