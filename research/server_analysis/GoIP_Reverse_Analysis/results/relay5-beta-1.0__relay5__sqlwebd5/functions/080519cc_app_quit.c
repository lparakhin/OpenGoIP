/* FUNCTION app_quit @ 080519cc */

void app_quit(int code)

{
  quit_flag = (uint)CONCAT11(1,(undefined1)code);
  return;
}



