/* FUNCTION human_line_timeout @ 08049b76 */

void human_line_timeout(human_line *line)

{
  checkpoint(0,"human_line_timeout","auto_dial.c",0x3f);
  line->timeout = 1;
  auto_dial(line);
  return;
}



