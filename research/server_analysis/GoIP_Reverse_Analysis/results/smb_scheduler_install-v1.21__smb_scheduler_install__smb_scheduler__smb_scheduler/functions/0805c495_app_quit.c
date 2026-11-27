/* FUNCTION app_quit @ 0805c495 */

void app_quit(ushort param_1)

{
  quit_flag = param_1 | 0xff0000;
  return;
}



