/* FUNCTION sqlite3OsSleep @ 08056e08 */

int32_t sqlite3OsSleep(int32_t ms)

{
  usleep(ms * 1000);
  return ms;
}



