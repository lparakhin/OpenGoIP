/* FUNCTION app_quit @ 080514e0 */

void app_quit(int code)

{
  quit_flag = (uint)CONCAT11(1,(undefined1)code);
  return;
}



