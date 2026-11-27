/* FUNCTION sqlite3OsSleep @ 080572f4 */

int32_t sqlite3OsSleep(int32_t ms)

{
  usleep(ms * 1000);
  return ms;
}



