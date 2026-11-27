/* 0001304c handle_cli_type */

void handle_cli_type(undefined4 param_1,short param_2)

{
  if (param_2 != 0xc9) {
    return;
  }
  unix_write(param_1,DAT_00013068 /* CLITYPE1 */,8);
  return;
}


