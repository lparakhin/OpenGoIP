/* FUNCTION sigquit_handler @ 0805055d */

void sigquit_handler(int sig)

{
  quit_flag = 0x100;
  return;
}



